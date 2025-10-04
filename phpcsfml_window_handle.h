#ifndef WINDOW_HANDLE_H
#define WINDOW_HANDLE_H

#include "stdafx.h"

extern zend_class_entry* sf_window_handle_ce;

typedef struct _sf_window_handle {
	sfWindowHandle sf_window_handle;
	zend_object std;	        // it is important that the zend_object goes last
} _sf_window_handle;

void phpcsfml_register_class_sf_window_handle(INIT_FUNC_ARGS);

#endif