#ifndef STDAFX_H
#define STDAFX_H

#include <stdint.h>
#include <php.h>
#include <Zend/zend_enum.h>
#include <Zend/zend_exceptions.h>
#include <Zend/zend_operators.h>
#include "phpcsfml_arginfo.h"
#include <SFML/Window.h>


//macros to get the address of the scaler_embedded_t from zend_object and from zval
#define O_EMBEDDED_P(t, o) \
	((t*)((char*)(o) - XtOffsetOf(t, std)))

#define Z_EMBEDDED_P(t, zv) \
	O_EMBEDDED_P(t, Z_OBJ_P(zv))

#endif