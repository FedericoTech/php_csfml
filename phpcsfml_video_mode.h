#ifndef VIDEO_MODE_H
#define VIDEO_MODE_H

#include "stdafx.h"

extern zend_class_entry* sf_video_mode_ce;

void flush_sf_video_mode(const zend_object* zo, sfVideoMode* buffer);

void hydrate_sf_video_mode(const sfVideoMode* buffer, zend_object* zo);

#endif
