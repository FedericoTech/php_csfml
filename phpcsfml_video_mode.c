#include "phpcsfml_video_mode.h"

zend_class_entry* sf_video_mode_ce;

void flush_sf_video_mode(const zend_object* zo, sfVideoMode* buffer)
{
	zval* value = zend_read_property(
		sf_video_mode_ce,
        (zend_object*) zo,
		"width", sizeof("width") - 1,
		1, NULL
	);

    buffer->width = Z_TYPE_P(value) == IS_NULL ? 0 : Z_LVAL_P(value);

	value = zend_read_property(
		sf_video_mode_ce,
        (zend_object*) zo,
		"height", sizeof("height") - 1,
		1, NULL
	);

    buffer->height = Z_TYPE_P(value) == IS_NULL ? 0 : Z_LVAL_P(value);

	value = zend_read_property(
		sf_video_mode_ce,
        (zend_object*) zo,
		"bitsPerPixel", sizeof("bitsPerPixel") - 1,
		1, NULL
	);

    buffer->bitsPerPixel = Z_TYPE_P(value) == IS_NULL ? 0 : Z_LVAL_P(value);
}

void hydrate_sf_video_mode(const sfVideoMode* buffer, zend_object* zo)
{
    zend_update_property_long(
        sf_video_mode_ce,
        zo,
        "width",
        sizeof("width") - 1, buffer->width
    );

    zend_update_property_long(
        sf_video_mode_ce,
        zo,
        "height",
        sizeof("height") - 1, buffer->height
    );

    zend_update_property_long(
        sf_video_mode_ce,
        zo,
        "bitsPerPixel",
        sizeof("bitsPerPixel") - 1, buffer->bitsPerPixel
    );
}