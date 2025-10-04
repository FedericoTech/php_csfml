#ifndef WINDOW_H
#define WINDOW_H

#include "stdafx.h"

extern zend_class_entry* sf_window_ce;

typedef struct _sf_window {
	sfWindow* sf_window;
	zend_object std;	        // it is important that the zend_object goes last
} _sf_window;

// void phpcsfml_register_sf_window(INIT_FUNC_ARGS);

zend_class_entry* phpcsfml_register_class_sf_window();

#endif
