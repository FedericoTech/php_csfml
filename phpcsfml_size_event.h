#ifndef SIZE_EVENT_H
#define SIZE_EVENT_H

#include "stdafx.h"

extern zend_class_entry* sf_size_event_ce;

void flush_sf_size_event(const zend_object* zo, sfSizeEvent* buffer);

void hydrate_sf_size_event(const sfSizeEvent* buffer, zend_object* zo);

#endif