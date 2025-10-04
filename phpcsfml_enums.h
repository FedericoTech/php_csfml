#ifndef ENUMS_H
#define ENUMS_H

#include "stdafx.h"

extern zend_class_entry* sf_event_type_ce;
extern zend_class_entry* sf_key_code_ce;
extern zend_class_entry* sf_scancode_ce;

int enum_to_int(const zend_object* enum_obj);

zend_object* int_to_enum(int index, const zend_class_entry* scope_ce);

void phpcsfml_register_enums(INIT_FUNC_ARGS);

#endif