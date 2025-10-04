#ifndef EVENT_H
#define EVENT_H

#include "stdafx.h"

extern zend_class_entry* sf_event_ce;

void flush_sf_event(const zend_object* zo, sfEvent* buffer);

void hydrate_sf_event(const sfEvent* buffer, zend_object* zo);

#endif