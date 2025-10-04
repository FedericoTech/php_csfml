#include "phpcsfml_key_event.h"
#include "phpcsfml_enums.h"

zend_class_entry* sf_key_event_ce;


void flush_sf_key_event(const zend_object* zo, sfKeyEvent* buffer)
{

    zval rv;
    zval* value = zend_read_property(
        sf_key_event_ce,
        (zend_object*)zo,
        "type", sizeof("type") - 1,
        1, NULL
    );
    value = zend_read_property(
        Z_OBJCE_P(value),   // the enum class entry
        Z_OBJ_P(value),     // the enum object
        "value", sizeof("value") - 1,
        1, &rv
    );
    buffer->type = Z_TYPE_P(value) == IS_NULL ? 0 : Z_LVAL_P(value);

    
    value = zend_read_property(
        sf_key_event_ce,
        (zend_object*)zo,
        "code", sizeof("code") - 1,
        1, NULL
    );
    buffer->code = enum_to_int(Z_OBJ_P(value));

    
    value = zend_read_property(
        sf_key_event_ce,
        (zend_object*)zo,
        "scancode", sizeof("scancode") - 1,
        1, NULL
    );
    value = zend_read_property(
        Z_OBJCE_P(value),   // the enum class entry
        Z_OBJ_P(value),     // the enum object
        "value", sizeof("value") - 1,
        1, &rv
    );
    buffer->scancode = Z_TYPE_P(value) == IS_NULL ? 0 : Z_LVAL_P(value);


    
    value = zend_read_property(
        sf_key_event_ce,
        (zend_object*)zo,
        "alt", sizeof("alt") - 1,
        1, NULL
    );
    buffer->alt = Z_TYPE_P(value) == IS_TRUE;


    value = zend_read_property(
        sf_key_event_ce,
        (zend_object*)zo,
        "control", sizeof("control") - 1,
        1, NULL
    );
    buffer->control = Z_TYPE_P(value) == IS_TRUE;


    value = zend_read_property(
        sf_key_event_ce,
        (zend_object*)zo,
        "shift", sizeof("shift") - 1,
        1, NULL
    );
    buffer->shift = Z_TYPE_P(value) == IS_TRUE;


    value = zend_read_property(
        sf_key_event_ce,
        (zend_object*)zo,
        "system", sizeof("system") - 1,
        1, NULL
    );
    buffer->system = Z_TYPE_P(value) == IS_TRUE;
}

void hydrate_sf_key_event(const sfKeyEvent* buffer, zend_object* zo)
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
        sf_key_event_ce,
        (zend_object*)zo,
        "type", sizeof("type") - 1,
        &enum_zv
    );


    enum_obj = int_to_enum(buffer->code, sf_key_code_ce);
    ZVAL_OBJ(&enum_zv, enum_obj);
    zend_update_property(
        sf_key_event_ce,
        (zend_object*)zo,
        "code", sizeof("code") - 1,
        &enum_zv
    );



    zend_enum_get_case_by_value(
        &enum_obj,          // out parameter
        sf_scancode_ce,   // enum class
        buffer->type,       // the int value
        NULL,               // not using string value
        0                   // don't try Enum::from fallback
    );
    ZVAL_OBJ(&enum_zv, enum_obj);
    zend_update_property(
        sf_key_event_ce,
        (zend_object*)zo,
        "scancode", sizeof("scancode") - 1,
        &enum_zv
    );

    zend_update_property_bool(
        sf_key_event_ce,
        zo,
        "alt", sizeof("alt") - 1, 
        buffer->alt
    );

    zend_update_property_bool(
        sf_key_event_ce,
        zo,
        "control", sizeof("control") - 1,
        buffer->control
    );

    zend_update_property_bool(
        sf_key_event_ce,
        zo,
        "shift", sizeof("shift") - 1,
        buffer->shift
    );

    zend_update_property_bool(
        sf_key_event_ce,
        zo,
        "system", sizeof("system") - 1,
        buffer->system
    );
}