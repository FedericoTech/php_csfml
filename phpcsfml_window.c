#include "phpcsfml_window.h"

zend_class_entry* sf_window_ce;

static zend_object_handlers object_handlers;

//function that allocates memory for the object and sets the handlers
static zend_object* new_obj(zend_class_entry* ce)
{
    //it allocates memory
    _sf_window* vm = (_sf_window*)zend_object_alloc(sizeof(_sf_window), ce);

    //it initializes the object
    zend_object_std_init(&vm->std, ce);
    object_properties_init(&vm->std, ce);

    //it sets the handlers
    vm->std.handlers = &object_handlers;

    //it returns the zend object
    return &vm->std;
}

//void phpcsfml_register_sf_window(INIT_FUNC_ARGS)
zend_class_entry* phpcsfml_register_class_sf_window()
{
    zend_class_entry* sf_window_ce = register_class_sfWindow();
    sf_window_ce->create_object = new_obj; //asign an internal constructor

    object_handlers = std_object_handlers;

    //we set the address of the beginning of the whole embedded data
    object_handlers.offset = XtOffsetOf(_sf_window, std);

    return sf_window_ce;
}