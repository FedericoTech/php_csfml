#include "stdafx.h"

#include <ext/standard/info.h>

#include "phpcsfml_video_mode.h"
#include "phpcsfml_context_settings.h"
#include "phpcsfml_window.h"
#include "phpcsfml_enums.h"
#include "phpcsfml_size_event.h"
#include "phpcsfml_key_event.h"
#include "phpcsfml_event.h"
#include "phpcsfml_window_handle.h"
#include "phpcsfml_mouse_move_event.h"

zend_class_entry* sf_event_ce;

#define PHP_CSFML_VERSION "2.6.1"

//if Zend Thread Safe is active and also compiled as a Dynamic Library...
#if defined(ZTS) && defined(COMPILE_DL_CSFML)
ZEND_TSRMLS_CACHE_EXTERN()
#endif


PHP_INI_BEGIN()
PHP_INI_ENTRY("phpcsfml.enable_logging", "1", PHP_INI_ALL, NULL)
PHP_INI_ENTRY("phpcsfml.log_level", "debug", PHP_INI_ALL, NULL)
PHP_INI_END()

#ifdef _DEBUG
ZEND_FUNCTION(testSizeEvent)
{
	zend_object* sf_size_event_zo = NULL;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJ_OF_CLASS(sf_size_event_zo, sf_size_event_ce)
		ZEND_PARSE_PARAMETERS_END();

	sfSizeEvent size_event;

	flush_sf_size_event(sf_size_event_zo, &size_event);

	php_printf(
		"type: %d, width: %d, height: %d\n",
		size_event.type,
		size_event.width,
		size_event.height
	);
}
#endif // _DEBUG

#ifdef _DEBUG
ZEND_FUNCTION(testKeyEvent)
{
	zend_object* sf_key_event_zo = NULL;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJ_OF_CLASS(sf_key_event_zo, sf_key_event_ce)
		ZEND_PARSE_PARAMETERS_END();

	sfKeyEvent key_event;

	
	flush_sf_key_event(sf_key_event_zo, &key_event);

	php_printf(
		"type: %d, code: %d, scancode: %d, alt: %d, control: %d, shift: %d, system: %d\n",
		key_event.type,
		key_event.code,
		key_event.scancode,
		key_event.alt,
		key_event.control,
		key_event.shift,
		key_event.system
	);
}
#endif // _DEBUG

#ifdef _DEBUG
ZEND_FUNCTION(testVideoMode)
{
	zend_object* sf_video_mode_zo = NULL;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJ_OF_CLASS(sf_video_mode_zo, sf_video_mode_ce)
		ZEND_PARSE_PARAMETERS_END();

	sfVideoMode mode;

	flush_sf_video_mode(sf_video_mode_zo, &mode);

	php_printf(
		"width: %d, height: %d, bitsPerPixel: %d\n",
		mode.width,
		mode.height,
		mode.bitsPerPixel
	);
}
#endif // _DEBUG

ZEND_FUNCTION(sfVideoMode_getDesktopMode)
{
	ZEND_PARSE_PARAMETERS_NONE();

	sfVideoMode mode = sfVideoMode_getDesktopMode();

	zval obj_zv;
	object_init_ex(&obj_zv, sf_video_mode_ce);

	zend_object* zo = Z_OBJ(obj_zv);

	hydrate_sf_video_mode(&mode, zo);

	RETURN_ZVAL(&obj_zv, 0, 1);
}

ZEND_FUNCTION(sfVideoMode_isValid)
{
	zend_object* sf_video_mode_zo = NULL;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJ_OF_CLASS(sf_video_mode_zo, sf_video_mode_ce)
		ZEND_PARSE_PARAMETERS_END();

	sfVideoMode mode;

	flush_sf_video_mode(sf_video_mode_zo, &mode);

	RETURN_BOOL(sfVideoMode_isValid(mode));
}


#ifdef _DEBUG
ZEND_FUNCTION(testContextSettings)
{
	zend_object* sf_context_settings_zo = NULL;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJ_OF_CLASS(sf_context_settings_zo, sf_context_settings_ce)
		ZEND_PARSE_PARAMETERS_END();

	sfContextSettings cs;

	flush_sf_context_settings(sf_context_settings_zo, &cs);

	php_printf(
		"depthBits: %d, stencilBits: %d, antialiasingLevel: %d, majorVersion: %d, minorVersion: %d, attributeFlags: %d, sRgbCapable: %d\n",
		cs.depthBits,
		cs.stencilBits,
		cs.antialiasingLevel,
		cs.majorVersion,
		cs.minorVersion,
		cs.attributeFlags,
		cs.sRgbCapable
	);
}
#endif // _DEBUG

ZEND_FUNCTION(sfWindow_create)
{
	zend_object* sf_video_mode_zo = NULL;
	char* title_str = NULL; size_t title_len;
	zend_long style;
	zend_object* settings_zo = NULL;

	ZEND_PARSE_PARAMETERS_START(4, 4)
		Z_PARAM_OBJ_OF_CLASS(sf_video_mode_zo, sf_video_mode_ce)
		Z_PARAM_STRING(title_str, title_len)
		Z_PARAM_LONG(style)
		Z_PARAM_OBJ_OF_CLASS(settings_zo, sf_context_settings_ce)
		ZEND_PARSE_PARAMETERS_END();

	sfVideoMode mode;
	flush_sf_video_mode(sf_video_mode_zo, &mode);

	sfContextSettings cs;
	flush_sf_context_settings(settings_zo, &cs);


	sfWindow* window = sfWindow_create(mode, title_str, style, &cs);

	zval obj_zv;
	object_init_ex(&obj_zv, sf_window_ce);

	_sf_window* intern = Z_EMBEDDED_P(_sf_window, &obj_zv);
	intern->sf_window = window;

	RETURN_ZVAL(&obj_zv, 0, 1);
}

ZEND_FUNCTION(sfWindow_createUnicode)
{
	zend_object* sf_video_mode_zo = NULL;
	char* title_str = NULL; size_t title_len;
	zend_long style;
	zend_object* settings_zo = NULL;

	ZEND_PARSE_PARAMETERS_START(4, 4)
		Z_PARAM_OBJ_OF_CLASS(sf_video_mode_zo, sf_video_mode_ce)
		Z_PARAM_STRING(title_str, title_len)
		Z_PARAM_LONG(style)
		Z_PARAM_OBJ_OF_CLASS(settings_zo, sf_context_settings_ce)
		ZEND_PARSE_PARAMETERS_END();

	sfVideoMode mode;
	flush_sf_video_mode(sf_video_mode_zo, &mode);

	sfContextSettings cs;
	flush_sf_context_settings(settings_zo, &cs);


	sfWindow* window = sfWindow_createUnicode(mode, (const sfUint32 *) title_str, style, &cs);

	zval obj_zv;
	object_init_ex(&obj_zv, sf_window_ce);

	_sf_window* intern = Z_EMBEDDED_P(_sf_window, &obj_zv);
	intern->sf_window = window;

	RETURN_ZVAL(&obj_zv, 0, 1);
}

// CSFML_WINDOW_API sfWindow* sfWindow_createFromHandle(sfWindowHandle handle, const sfContextSettings* settings);

ZEND_FUNCTION(sfWindow_destroy)
{
	zend_object* sf_window_zo = NULL;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJ_OF_CLASS(sf_window_zo, sf_window_ce)
		ZEND_PARSE_PARAMETERS_END();

	_sf_window* intern = O_EMBEDDED_P(_sf_window, sf_window_zo);

	sfWindow_destroy(intern->sf_window);
}

ZEND_FUNCTION(sfWindow_isOpen)
{
	zend_object* sf_window_zo = NULL;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJ_OF_CLASS(sf_window_zo, sf_window_ce)
		ZEND_PARSE_PARAMETERS_END();

	_sf_window* intern = O_EMBEDDED_P(_sf_window, sf_window_zo);

	RETURN_BOOL(sfWindow_isOpen(intern->sf_window));
}

//CSFML_WINDOW_API sfContextSettings sfWindow_getSettings(const sfWindow* window);

ZEND_FUNCTION(sfWindow_pollEvent)
{
	zend_object* sf_window_zo = NULL;
	zend_object* sf_event_zo = NULL;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJ_OF_CLASS(sf_window_zo, sf_window_ce)
		Z_PARAM_OBJ_OF_CLASS(sf_event_zo, sf_event_ce)
		ZEND_PARSE_PARAMETERS_END();

	_sf_window* window = O_EMBEDDED_P(_sf_window, sf_window_zo);

	sfEvent event;
	event.type = -1; //set sentinel

	RETVAL_BOOL(sfWindow_pollEvent(window->sf_window, &event));

	hydrate_sf_event(&event, sf_event_zo);
}

ZEND_FUNCTION(sfWindow_setTitle)
{
	zend_object* sf_window_zo = NULL;
	char* title_str = NULL; size_t title_len;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_OBJ_OF_CLASS(sf_window_zo, sf_window_ce)
		Z_PARAM_STRING(title_str, title_len)
		ZEND_PARSE_PARAMETERS_END();

	_sf_window* window = O_EMBEDDED_P(_sf_window, sf_window_zo);

	sfWindow_setTitle(window->sf_window, title_str);
}

ZEND_FUNCTION(sfWindow_close)
{
	zend_object* sf_window_zo = NULL;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJ_OF_CLASS(sf_window_zo, sf_window_ce)
		ZEND_PARSE_PARAMETERS_END();

	_sf_window* intern = O_EMBEDDED_P(_sf_window, sf_window_zo);

	sfWindow_close(intern->sf_window);

	zend_object_std_dtor(&intern->std);
}

ZEND_FUNCTION(sfWindow_getSystemHandle)
{
	zend_object* sf_window_zo = NULL;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJ_OF_CLASS(sf_window_zo, sf_window_ce)
		ZEND_PARSE_PARAMETERS_END();

	_sf_window* window = O_EMBEDDED_P(_sf_window, sf_window_zo);

	sfWindowHandle window_handle = sfWindow_getSystemHandle(window->sf_window);

	zval obj_zv;
	object_init_ex(&obj_zv, sf_window_handle_ce);

	_sf_window_handle* intern = Z_EMBEDDED_P(_sf_window_handle, &obj_zv);
	intern->sf_window_handle = window_handle;

	RETURN_ZVAL(&obj_zv, 0, 1);
}

ZEND_FUNCTION(sfKeyboard_isKeyPressed)
{
	zend_object* sf_key_code_zo = NULL;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJ_OF_CLASS(sf_key_code_zo, sf_key_code_ce)
		ZEND_PARSE_PARAMETERS_END();

	RETURN_BOOL(sfKeyboard_isKeyPressed(enum_to_int(sf_key_code_zo)));
}

/**
* Module setup
*/
PHP_MINIT_FUNCTION(phpcsfml)
{
	REGISTER_INI_ENTRIES();

	sf_video_mode_ce = register_class_sfVideoMode();

	sf_context_settings_ce = register_class_sfContextSettings();

	sf_window_ce = phpcsfml_register_class_sf_window();

	sf_size_event_ce = register_class_sfSizeEvent();

	sf_key_event_ce = register_class_sfKeyEvent();

	sf_event_ce = register_class_sfEvent();

	sf_mouse_move_event_ce = register_class_sfMouseMoveEvent();

	phpcsfml_register_enums(INIT_FUNC_ARGS_PASSTHRU);

	phpcsfml_register_class_sf_window_handle(INIT_FUNC_ARGS_PASSTHRU);
	
	return SUCCESS;
}

/**
* Module tear down
*/

PHP_MSHUTDOWN_FUNCTION(phpcsfml)
{
	return SUCCESS;
}


/**
* Request setup
*/

PHP_RINIT_FUNCTION(phpcsfml)
{
#if defined(ZTS) && defined(COMPILE_DL_CSFML)
	ZEND_TSRMLS_CACHE_UPDATE();
#endif
	return SUCCESS;
}

/**
* Request tear down
*/

PHP_RSHUTDOWN_FUNCTION(phpcsfml)
{
	// destruct registered callbacks

	return SUCCESS;
}

PHP_MINFO_FUNCTION(phpcsfml)
{
	php_info_print_table_start();
	php_info_print_table_header(2, "CSFML", "enabled");
	php_info_print_table_row(2, "Some parameter", "Some value");
	php_info_print_table_end();
}

/* Define the module entry */
extern zend_module_entry  phpcsfml_module_entry = {
	STANDARD_MODULE_HEADER,
	"CSFML",					/* Extension name */
	ext_functions,		/* zend_function_entry. No global function table, functions are registered separately */
	PHP_MINIT(phpcsfml),		/* PHP_MINIT - Module initialization */
	PHP_MSHUTDOWN(phpcsfml),	/* PHP_MSHUTDOWN - Module shutdown */
	PHP_RINIT(phpcsfml),		/* PHP_RINIT - Request initialization */
	PHP_RSHUTDOWN(phpcsfml),	/* PHP_RSHUTDOWN - Request shutdown */
	PHP_MINFO(phpcsfml),		/* PHP_MINFO - Module info (PHP Info) */
	PHP_CSFML_VERSION,						/* Version */
	STANDARD_MODULE_PROPERTIES
};

//if compiled as a Dynamic Library...
#ifdef COMPILE_DL_CSFML
//if compiled as thread safe...
#ifdef ZTS
ZEND_TSRMLS_CACHE_DEFINE()
#endif
//this function GET_MODULE is neccessary
ZEND_GET_MODULE(phpcsfml)
#endif