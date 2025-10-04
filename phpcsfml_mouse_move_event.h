#ifndef MOUSE_MOVE_EVENT_H
#define MOUSE_MOVE_EVENT_H

#include "stdafx.h"

extern zend_class_entry* sf_mouse_move_event_ce;

void flush_sf_mouse_move_event(const zend_object* zo, sfMouseMoveEvent* buffer);

void hydrate_sf_mouse_move_event(const sfMouseMoveEvent* buffer, zend_object* zo);

#endif