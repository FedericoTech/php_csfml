#ifndef CONTEXT_SETTINGS_H
#define CONTEXT_SETTINGS_H

#include "stdafx.h"

zend_class_entry* sf_context_settings_ce;

void flush_sf_context_settings(const zend_object* zo, sfContextSettings* buffer);

void hydrate_sf_context_settings(const sfContextSettings* buffer, zend_object* zo);

#endif
