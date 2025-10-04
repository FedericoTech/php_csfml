#include "phpcsfml_window_handle.h"

PHP_METHOD(sfWindowHandle, getRawHandle)
{
    ZEND_PARSE_PARAMETERS_NONE();

    _sf_window_handle* obj = O_EMBEDDED_P(_sf_window_handle, Z_OBJ_P(ZEND_THIS));

    RETURN_LONG((zend_long)(uintptr_t) obj->sf_window_handle);
}

zend_class_entry* sf_window_handle_ce;

static zend_object_handlers object_handlers;

//function that allocates memory for the object and sets the handlers
static zend_object* new_obj(zend_class_entry* ce)
{
    //it allocates memory
    _sf_window_handle* vm = (_sf_window_handle*)zend_object_alloc(sizeof(_sf_window_handle), ce);

    //it initializes the object
    zend_object_std_init(&vm->std, ce);
    object_properties_init(&vm->std, ce);

    //it sets the handlers
    vm->std.handlers = &object_handlers;

    //it returns the zend object
    return &vm->std;
}

static zend_object* clone_obj(zend_object* object)
{
    // Step 1: Call the default clone handler
    zend_object* new_ob = new_obj(object->ce);


    _sf_window_handle* clone = O_EMBEDDED_P(_sf_window_handle, new_ob);
    _sf_window_handle* orig = O_EMBEDDED_P(_sf_window_handle, object);

    clone->sf_window_handle = orig->sf_window_handle;

    return new_ob;
}

void phpcsfml_register_class_sf_window_handle(INIT_FUNC_ARGS)
{
    sf_window_handle_ce = register_class_sfWindowHandle();
    sf_window_handle_ce->create_object = new_obj; //asign an internal constructor

    object_handlers = std_object_handlers;

    //we set the address of the beginning of the whole embedded data
    object_handlers.offset = XtOffsetOf(_sf_window_handle, std);
    object_handlers.clone_obj = clone_obj;
}