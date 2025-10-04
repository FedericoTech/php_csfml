#ifndef KEY_EVENT_H
#define KEY_EVENT_H

#include "stdafx.h"

extern zend_class_entry* sf_key_event_ce;

void flush_sf_key_event(const zend_object* zo, sfKeyEvent* buffer);

void hydrate_sf_key_event(const sfKeyEvent* buffer, zend_object* zo);

#endif