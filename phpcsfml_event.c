#include "phpcsfml_event.h"
#include "phpcsfml_enums.h"
#include "phpcsfml_size_event.h"
#include "phpcsfml_key_event.h"
#include "phpcsfml_mouse_move_event.h"

zend_class_entry* sf_event_ce;

void flush_sf_event(const zend_object* zo, sfEvent* buffer)
{
    zval* value = zend_read_property(
        sf_event_ce,
        (zend_object*)zo,
        "type", sizeof("type") - 1,
        1, NULL
    );

    if (Z_TYPE_P(value) == IS_NULL) {
        buffer->type = 0;
    }
    else {
        buffer->type = enum_to_int(Z_OBJ_P(value));
    }

    value = zend_read_property(
        sf_event_ce,
        (zend_object*)zo,
        "data", sizeof("data") - 1,
        1, NULL
    );

    switch (buffer->type) {
        case sfEvtClosed:                   ///< The window requested to be closed (no data)
        case sfEvtLostFocus:                ///< The window lost the focus (no data)
        case sfEvtGainedFocus:              ///< The window gained the focus (no data)
        case sfEvtMouseEntered:             ///< The mouse cursor entered the area of the window (no data)
        case sfEvtMouseLeft:                ///< The mouse cursor left the area of the window (no data)
            //if(Z_TYPE_P(value) != IS_NULL){}  //if we want to enforce that data is empty
            break;

        case sfEvtResized:                  ///< The window was resized (data in event.size)
        case sfEvtTextEntered:              ///< A character was entered (data in event.text)
            if (Z_OBJCE_P(value) != sf_size_event_ce) {
                zend_throw_error(NULL, "wrong data");
            }
            flush_sf_size_event(Z_OBJ_P(value), &buffer->size);
            break;

        case sfEvtKeyPressed:               ///< A key was pressed (data in event.key)
        case sfEvtKeyReleased:              ///< A key was released (data in event.key)
            if (Z_OBJCE_P(value) != sf_key_event_ce) {
                zend_throw_error(NULL, "wrong data");
            }
            flush_sf_key_event(Z_OBJ_P(value), &buffer->key);
            break;

        case sfEvtMouseWheelMoved:          ///< The mouse wheel was scrolled (data in event.mouseWheel) (deprecated)
            break;
        case sfEvtMouseWheelScrolled:       ///< The mouse wheel was scrolled (data in event.mouseWheelScroll)
            break;
        case sfEvtMouseButtonPressed:       ///< A mouse button was pressed (data in event.mouseButton)
        case sfEvtMouseButtonReleased:      ///< A mouse button was released (data in event.mouseButton)
            break;
        case sfEvtMouseMoved:               ///< The mouse cursor moved (data in event.mouseMove)
            if (Z_OBJCE_P(value) != sf_mouse_move_event_ce) {
                zend_throw_error(NULL, "wrong data");
            }
            flush_sf_mouse_move_event(Z_OBJ_P(value), &buffer->mouseMove);
            break;
        case sfEvtJoystickButtonPressed:    ///< A joystick button was pressed (data in event.joystickButton)
        case sfEvtJoystickButtonReleased:   ///< A joystick button was released (data in event.joystickButton)
            break;
        case sfEvtJoystickMoved:            ///< The joystick moved along an axis (data in event.joystickMove)
            break;
        case sfEvtJoystickConnected:        ///< A joystick was connected (data in event.joystickConnect)
            break;
        case sfEvtJoystickDisconnected:     ///< A joystick was disconnected (data in event.joystickConnect)
            break;
        case sfEvtTouchBegan:               ///< A touch event began (data in event.touch)
        case sfEvtTouchMoved:               ///< A touch moved (data in event.touch)
        case sfEvtTouchEnded:               ///< A touch event ended (data in event.touch)
            break;
        case sfEvtSensorChanged:            ///< A sensor value changed (data in event.sensor)
            break;
    }


}

void hydrate_sf_event(const sfEvent* buffer, zend_object* zo)
{
    
    zend_object* enum_obj = NULL; // will receive the enum object

    if (buffer->type == -1) {
        
        zend_unset_property(
            sf_event_ce, zo,
            "type", sizeof("type") - 1
        );
    }
    else {

        zend_result res = zend_enum_get_case_by_value(
            &enum_obj,          // out parameter
            sf_event_type_ce,   // enum class
            buffer->type,       // the int value
            NULL,               // not using string value
            0                   // don't try Enum::from fallback
        );
        
        if (res == SUCCESS && enum_obj) {

            zval enum_zv;
            ZVAL_OBJ(&enum_zv, enum_obj);

            zend_update_property(
                sf_event_ce, zo,
                "type", sizeof("type") - 1,
                &enum_zv
            );
            // release temporary reference returned by zend_enum_get_case_by_value
            //zval_ptr_dtor(&enum_zv);
        }
        
    }

    zval tmp_zv;
    
    switch (buffer->type) {
    case sfEvtClosed:                   ///< The window requested to be closed (no data)
    case sfEvtLostFocus:                ///< The window lost the focus (no data)
    case sfEvtGainedFocus:              ///< The window gained the focus (no data)
    case sfEvtMouseEntered:             ///< The mouse cursor entered the area of the window (no data)
    case sfEvtMouseLeft:                ///< The mouse cursor left the area of the window (no data)
        zend_unset_property(
            sf_event_ce, zo,
            "data", sizeof("data") - 1
        );
        break;

    case sfEvtResized:                  ///< The window was resized (data in event.size)
    {

        object_init_ex(&tmp_zv, sf_size_event_ce);

        hydrate_sf_size_event(&buffer->size, Z_OBJ(tmp_zv));

        zend_update_property(
            sf_event_ce, zo,
            "data", sizeof("data") - 1, 
            &tmp_zv
        );
        zval_ptr_dtor(&tmp_zv);
        break;
    }
    case sfEvtTextEntered:              ///< A character was entered (data in event.text)
        break;

    case sfEvtKeyPressed:               ///< A key was pressed (data in event.key)
    case sfEvtKeyReleased:              ///< A key was released (data in event.key)
    {
        object_init_ex(&tmp_zv, sf_key_event_ce);

        hydrate_sf_key_event(&buffer->key, Z_OBJ(tmp_zv));

        zend_update_property(
            sf_event_ce, zo,
            "data", sizeof("data") - 1,
            &tmp_zv
        );
        zval_ptr_dtor(&tmp_zv);
        break;
    }
    case sfEvtMouseWheelMoved:          ///< The mouse wheel was scrolled (data in event.mouseWheel) (deprecated)
        break;
    case sfEvtMouseWheelScrolled:       ///< The mouse wheel was scrolled (data in event.mouseWheelScroll)
        break;
    case sfEvtMouseButtonPressed:       ///< A mouse button was pressed (data in event.mouseButton)
    case sfEvtMouseButtonReleased:      ///< A mouse button was released (data in event.mouseButton)
        break;
    case sfEvtMouseMoved:               ///< The mouse cursor moved (data in event.mouseMove)
    {
        object_init_ex(&tmp_zv, sf_mouse_move_event_ce);

        hydrate_sf_mouse_move_event(&buffer->mouseMove, Z_OBJ(tmp_zv));

        zend_update_property(
            sf_event_ce, zo,
            "data", sizeof("data") - 1,
            &tmp_zv
        );
        zval_ptr_dtor(&tmp_zv);
        break;
    }
    case sfEvtJoystickButtonPressed:    ///< A joystick button was pressed (data in event.joystickButton)
    case sfEvtJoystickButtonReleased:   ///< A joystick button was released (data in event.joystickButton)
        break;
    case sfEvtJoystickMoved:            ///< The joystick moved along an axis (data in event.joystickMove)
        break;
    case sfEvtJoystickConnected:        ///< A joystick was connected (data in event.joystickConnect)
        break;
    case sfEvtJoystickDisconnected:     ///< A joystick was disconnected (data in event.joystickConnect)
        break;
    case sfEvtTouchBegan:               ///< A touch event began (data in event.touch)
    case sfEvtTouchMoved:               ///< A touch moved (data in event.touch)
    case sfEvtTouchEnded:               ///< A touch event ended (data in event.touch)
        break;
    case sfEvtSensorChanged:            ///< A sensor value changed (data in event.sensor)
        break;
    }
    
}