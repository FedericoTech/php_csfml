#include "phpcsfml_size_event.h"
#include "phpcsfml_enums.h"

zend_class_entry* sf_size_event_ce;


void flush_sf_size_event(const zend_object* zo, sfSizeEvent* buffer)
{
    zval* value = zend_read_property(
        sf_size_event_ce,
        (zend_object*)zo,
        "type", sizeof("type") - 1,
        1, NULL
    );

    zval rv;
    value = zend_read_property(
        Z_OBJCE_P(value),   // the enum class entry
        Z_OBJ_P(value),     // the enum object
        "value", sizeof("value") - 1,
        1, &rv
    );
    
    buffer->type = Z_TYPE_P(value) == IS_NULL ? 0 : Z_LVAL_P(value);

    value = zend_read_property(
        sf_size_event_ce,
        (zend_object*)zo,
        "width", sizeof("width") - 1,
        1, NULL
    );

    buffer->width = Z_TYPE_P(value) == IS_NULL ? 0 : Z_LVAL_P(value);

    value = zend_read_property(
        sf_size_event_ce,
        (zend_object*)zo,
        "height", sizeof("height") - 1,
        1, NULL
    );

    buffer->height = Z_TYPE_P(value) == IS_NULL ? 0 : Z_LVAL_P(value);
}

void hydrate_sf_size_event(const sfSizeEvent* buffer, zend_object* zo)
{
    zend_object* enum_obj = NULL; // will receive the enum object

    zend_result res = zend_enum_get_case_by_value(
        &enum_obj,          // out parameter
        sf_event_type_ce,   // enum class
        buffer->type,       // the int value
        NULL,               // not using string value
        0                   // don't try Enum::from fallback
    );

    zval enum_zv;
    ZVAL_OBJ(&enum_zv, enum_obj);

    zend_update_property(
        sf_size_event_ce,
        (zend_object*)zo,
        "type",
        sizeof("type") - 1,
        &enum_zv
    );


    zend_update_property_long(
        sf_size_event_ce,
        zo,
        "width",
        sizeof("width") - 1, buffer->width
    );

    zend_update_property_long(
        sf_size_event_ce,
        zo,
        "height",
        sizeof("height") - 1, buffer->height
    );
}