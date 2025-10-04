#include "phpcsfml_enums.h"

#define SET_CASE(c) {#c, c}

#define CREATE_CONSTANT(v) REGISTER_LONG_CONSTANT(#v, v, CONST_CS | CONST_PERSISTENT)

zend_class_entry* sf_event_type_ce;
zend_class_entry* sf_key_code_ce;
zend_class_entry* sf_scancode_ce;

typedef struct {
	const char* name;
	int value;
} EnumValue;

struct {
	zend_class_entry* enum_entry;
	EnumValue* values;  // NULL-terminated (or name==NULL) sentinel array
} grouped_enums[] = {
	{
		NULL, //sfKeyCode
		(EnumValue[]) {
			SET_CASE(sfKeyUnknown),
			SET_CASE(sfKeyA),
			SET_CASE(sfKeyB),
			SET_CASE(sfKeyC),
			SET_CASE(sfKeyD),
			SET_CASE(sfKeyE),
			SET_CASE(sfKeyF),
			SET_CASE(sfKeyG),
			SET_CASE(sfKeyH),
			SET_CASE(sfKeyI),
			SET_CASE(sfKeyJ),
			SET_CASE(sfKeyK),
			SET_CASE(sfKeyL),
			SET_CASE(sfKeyM),
			SET_CASE(sfKeyN),
			SET_CASE(sfKeyO),
			SET_CASE(sfKeyP),
			SET_CASE(sfKeyQ),
			SET_CASE(sfKeyR),
			SET_CASE(sfKeyS),
			SET_CASE(sfKeyT),
			SET_CASE(sfKeyU),
			SET_CASE(sfKeyV),
			SET_CASE(sfKeyW),
			SET_CASE(sfKeyX),
			SET_CASE(sfKeyY),
			SET_CASE(sfKeyZ),
			SET_CASE(sfKeyNum0),
			SET_CASE(sfKeyNum1),
			SET_CASE(sfKeyNum2),
			SET_CASE(sfKeyNum3),
			SET_CASE(sfKeyNum4),
			SET_CASE(sfKeyNum5),
			SET_CASE(sfKeyNum6),
			SET_CASE(sfKeyNum7),
			SET_CASE(sfKeyNum8),
			SET_CASE(sfKeyNum9),
			SET_CASE(sfKeyEscape),
			SET_CASE(sfKeyLControl),
			SET_CASE(sfKeyLShift),
			SET_CASE(sfKeyLAlt),
			SET_CASE(sfKeyLSystem),
			SET_CASE(sfKeyRControl),
			SET_CASE(sfKeyRShift),
			SET_CASE(sfKeyRAlt),
			SET_CASE(sfKeyRSystem),
			SET_CASE(sfKeyMenu),
			SET_CASE(sfKeyLBracket),
			SET_CASE(sfKeyRBracket),
			SET_CASE(sfKeySemicolon),
			SET_CASE(sfKeyComma),
			SET_CASE(sfKeyPeriod),
			SET_CASE(sfKeyApostrophe),
			SET_CASE(sfKeySlash),
			SET_CASE(sfKeyBackslash),
			SET_CASE(sfKeyGrave),
			SET_CASE(sfKeyEqual),
			SET_CASE(sfKeyHyphen),
			SET_CASE(sfKeySpace),
			SET_CASE(sfKeyEnter),
			SET_CASE(sfKeyBackspace),
			SET_CASE(sfKeyTab),
			SET_CASE(sfKeyPageUp),
			SET_CASE(sfKeyPageDown),
			SET_CASE(sfKeyEnd),
			SET_CASE(sfKeyHome),
			SET_CASE(sfKeyInsert),
			SET_CASE(sfKeyDelete),
			SET_CASE(sfKeyAdd),
			SET_CASE(sfKeySubtract),
			SET_CASE(sfKeyMultiply),
			SET_CASE(sfKeyDivide),
			SET_CASE(sfKeyLeft),
			SET_CASE(sfKeyRight),
			SET_CASE(sfKeyUp),
			SET_CASE(sfKeyDown),
			SET_CASE(sfKeyNumpad0),
			SET_CASE(sfKeyNumpad1),
			SET_CASE(sfKeyNumpad2),
			SET_CASE(sfKeyNumpad3),
			SET_CASE(sfKeyNumpad4),
			SET_CASE(sfKeyNumpad5),
			SET_CASE(sfKeyNumpad6),
			SET_CASE(sfKeyNumpad7),
			SET_CASE(sfKeyNumpad8),
			SET_CASE(sfKeyNumpad9),
			SET_CASE(sfKeyF1),
			SET_CASE(sfKeyF2),
			SET_CASE(sfKeyF3),
			SET_CASE(sfKeyF4),
			SET_CASE(sfKeyF5),
			SET_CASE(sfKeyF6),
			SET_CASE(sfKeyF7),
			SET_CASE(sfKeyF8),
			SET_CASE(sfKeyF9),
			SET_CASE(sfKeyF10),
			SET_CASE(sfKeyF11),
			SET_CASE(sfKeyF12),
			SET_CASE(sfKeyF13),
			SET_CASE(sfKeyF14),
			SET_CASE(sfKeyF15),
			SET_CASE(sfKeyPause),

			SET_CASE(sfKeyCount),

			// Deprecated aliases
			SET_CASE(sfKeyTilde),
			SET_CASE(sfKeyDash),
			SET_CASE(sfKeyBack),
			SET_CASE(sfKeyBackSlash),
			SET_CASE(sfKeySemiColon),
			SET_CASE(sfKeyReturn),
			SET_CASE(sfKeyQuote),
			{ NULL, 0 } // sentinel
		}
	},
	{ NULL, NULL } // sentinel
};


int enum_to_int(const zend_object* enum_obj)
{
	switch (enum_obj->ce->enum_backing_type) {
	case IS_LONG:
	{
		zval rv;
		zval* value = zend_read_property(
			enum_obj->ce,				// the enum class entry
			(zend_object*)enum_obj,	// the enum object
			"value", sizeof("value") - 1,
			1, &rv
		);
		return Z_TYPE_P(value) == IS_NULL ? 0 : Z_LVAL_P(value);
	}
	case IS_UNDEF:
		//we go through all the groups till we find the sentinel
		for (int i = 0; grouped_enums[i].enum_entry != NULL; i++) {
			//if we find the scope...
			if (grouped_enums[i].enum_entry == enum_obj->ce) {

				//we get he enumeration case name
				const char* case_name = ZSTR_VAL(Z_STR_P(zend_enum_fetch_case_name((zend_object*) enum_obj)));
				int len = strlen(case_name);

				//we go through the case names till we find the sentinel
				for (int j = 0; grouped_enums[i].values[j].name != NULL; j++) {
					//if we find the case name
					if (len == strlen(grouped_enums[i].values[j].name)
						&& memcmp(case_name, grouped_enums[i].values[j].name, len) == 0
						) {
						//we return the int value
						return grouped_enums[i].values[j].value;
					}
				}
				//if not found we throw an error
				zend_throw_error(NULL, "Unknown enum case");
				return 0;
			}
		}
		break;
	}
	//is the anum backed...
	

	
	//if not found we throw an error
	zend_throw_error(NULL, "Unknown enum case");
	return 0;
}

zend_object* int_to_enum(int index, const zend_class_entry* scope_ce)
{


	//we go through all the groups till we find the sentinel
	for (int i = 0; grouped_enums[i].enum_entry != NULL; i++) {
		//if we find the entry with the scope given...
		if (grouped_enums[i].enum_entry == scope_ce) {
			//we go through its cases till we find the sentinel
			for (int j = 0; grouped_enums[i].values[j].name != NULL; j++) {
				//if we find the one with the index...
				if (grouped_enums[i].values[j].value == index) {

					//we return the enum
					return zend_enum_get_case_cstr((zend_class_entry *) scope_ce, grouped_enums[i].values[j].name);
				}
			}
			//if not found we throw an error
			zend_throw_error(NULL, "Unknown enum case");
			return NULL;
		}
	}
	//if not found we throw an error
	zend_throw_error(NULL, "Unknown enum case");
	return NULL;
}

#ifdef _DEBUG
ZEND_FUNCTION(sfEnumToIntTest)
{
	zval* enum_zv = NULL;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_ZVAL(enum_zv)
		ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(enum_to_int(Z_OBJ_P(enum_zv)));

}

ZEND_FUNCTION(sfIntToEnumTest)
{
	zend_long value;

	char* enumClass_str = NULL;
	size_t enumClass_len;


	ZEND_PARSE_PARAMETERS_START(2, 2)
		Z_PARAM_LONG(value)
		Z_PARAM_STRING(enumClass_str, enumClass_len)

		ZEND_PARSE_PARAMETERS_END();

	zend_string* class_name = zend_string_init(enumClass_str, enumClass_len, 0);
	zend_class_entry* ce = zend_lookup_class(class_name);
	zend_string_release(class_name);

	zval zval_enum;
	ZVAL_OBJ(&zval_enum, int_to_enum(value, ce));
	RETURN_ZVAL(&zval_enum, 1, 0);
}
#endif // _DEBUG


ZEND_METHOD(sfKeyCode, toInt) { RETURN_LONG(enum_to_int(Z_OBJ_P(ZEND_THIS))); };


void phpcsfml_register_enums(INIT_FUNC_ARGS)
{
	sf_event_type_ce = register_class_sfEventType();

	sf_key_code_ce = grouped_enums[0].enum_entry = register_class_sfKeyCode();

	sf_scancode_ce = register_class_sfScancode();

	
}