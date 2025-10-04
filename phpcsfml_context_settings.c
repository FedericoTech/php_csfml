#include "phpcsfml_context_settings.h"

zend_class_entry* sf_context_settings_ce;

void flush_sf_context_settings(const zend_object* zo, sfContextSettings* buffer)
{
    zval* value = zend_read_property(
        sf_context_settings_ce,
        (zend_object *) zo,
        "depthBits", sizeof("depthBits") - 1,
        1, NULL
    );

    buffer->depthBits = Z_TYPE_P(value) == IS_NULL ? 0 : Z_LVAL_P(value);

    value = zend_read_property(
        sf_context_settings_ce,
        (zend_object*) zo,
        "stencilBits", sizeof("stencilBits") - 1,
        1, NULL
    );

    buffer->stencilBits = Z_TYPE_P(value) == IS_NULL ? 0 : Z_LVAL_P(value);

    value = zend_read_property(
        sf_context_settings_ce,
        (zend_object*) zo,
        "antialiasingLevel", sizeof("antialiasingLevel") - 1,
        1, NULL
    );

    buffer->antialiasingLevel = Z_TYPE_P(value) == IS_NULL ? 0 : Z_LVAL_P(value);

    value = zend_read_property(
        sf_context_settings_ce,
        (zend_object*) zo,
        "majorVersion", sizeof("majorVersion") - 1,
        1, NULL
    );

    buffer->majorVersion = Z_TYPE_P(value) == IS_NULL ? 0 : Z_LVAL_P(value);

    value = zend_read_property(
        sf_context_settings_ce,
        (zend_object*) zo,
        "minorVersion", sizeof("minorVersion") - 1,
        1, NULL
    );

    buffer->minorVersion = Z_TYPE_P(value) == IS_NULL ? 0 : Z_LVAL_P(value);

    value = zend_read_property(
        sf_context_settings_ce,
        (zend_object*) zo,
        "attributeFlags", sizeof("attributeFlags") - 1,
        1, NULL
    );

    buffer->attributeFlags = Z_TYPE_P(value) == IS_NULL ? 0 : Z_LVAL_P(value);

    value = zend_read_property(
        sf_context_settings_ce,
        (zend_object*) zo,
        "sRgbCapable", sizeof("sRgbCapable") - 1,
        1, NULL
    );

    buffer->sRgbCapable = zend_is_true(value);

}

void hydrate_sf_context_settings(const sfContextSettings* buffer, zend_object* zo)
{
    zend_update_property_long(
        sf_context_settings_ce,
        zo,
        "depthBits",
        sizeof("depthBits") - 1, buffer->depthBits
    );

    zend_update_property_long(
        sf_context_settings_ce,
        zo,
        "stencilBits",
        sizeof("stencilBits") - 1, buffer->stencilBits
    );

    zend_update_property_long(
        sf_context_settings_ce,
        zo,
        "antialiasingLevel",
        sizeof("antialiasingLevel") - 1, buffer->antialiasingLevel
    );

    zend_update_property_long(
        sf_context_settings_ce,
        zo,
        "majorVersion",
        sizeof("majorVersion") - 1, buffer->majorVersion
    );

    zend_update_property_long(
        sf_context_settings_ce,
        zo,
        "minorVersion",
        sizeof("minorVersion") - 1, buffer->minorVersion
    );

    zend_update_property_long(
        sf_context_settings_ce,
        zo,
        "attributeFlags",
        sizeof("attributeFlags") - 1, buffer->attributeFlags
    );

    zend_update_property_bool(
        sf_context_settings_ce,
        zo,
        "sRgbCapable",
        sizeof("sRgbCapable") - 1, buffer->sRgbCapable
    );
}