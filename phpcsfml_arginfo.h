/* This is a generated file, edit the .stub.php file instead.
 * Stub hash: b4b4e96763133c85fd0f68f73c6942537a1680ef */

#if defined(_DEBUG)
ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_sfEnumToIntTest, 0, 1, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, enum, UnitEnum, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_sfIntToEnumTest, 0, 2, UnitEnum, 0)
	ZEND_ARG_TYPE_INFO(0, value, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, enumClass, IS_STRING, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_testSizeEvent, 0, 1, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, se, sfSizeEvent, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_testKeyEvent, 0, 1, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, se, sfKeyEvent, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_testVideoMode, 0, 1, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, vm, sfVideoMode, 0)
ZEND_END_ARG_INFO()
#endif

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_sfVideoMode_getDesktopMode, 0, 0, sfVideoMode, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_sfVideoMode_isValid, 0, 1, _IS_BOOL, 0)
	ZEND_ARG_OBJ_INFO(0, vm, sfVideoMode, 0)
ZEND_END_ARG_INFO()

#if defined(_DEBUG)
ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_testContextSettings, 0, 1, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, cs, sfContextSettings, 0)
ZEND_END_ARG_INFO()
#endif

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_sfWindow_create, 0, 4, sfWindow, 0)
	ZEND_ARG_OBJ_INFO(0, mode, sfVideoMode, 0)
	ZEND_ARG_TYPE_INFO(0, title, IS_STRING, 0)
	ZEND_ARG_TYPE_INFO(0, style, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, settings, sfContextSettings, 0)
ZEND_END_ARG_INFO()

#define arginfo_sfWindow_createUnicode arginfo_sfWindow_create

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_sfWindow_destroy, 0, 1, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, window, sfWindow, 0)
ZEND_END_ARG_INFO()

#define arginfo_sfWindow_close arginfo_sfWindow_destroy

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_sfWindow_isOpen, 0, 1, _IS_BOOL, 0)
	ZEND_ARG_OBJ_INFO(0, window, sfWindow, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_sfWindow_pollEvent, 0, 2, _IS_BOOL, 0)
	ZEND_ARG_OBJ_INFO(0, window, sfWindow, 0)
	ZEND_ARG_OBJ_INFO(0, event, sfEvent, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_sfWindow_setTitle, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, indow, sfWindow, 0)
	ZEND_ARG_TYPE_INFO(0, title, IS_STRING, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_sfWindow_getSystemHandle, 0, 1, sfWindowHandle, 0)
	ZEND_ARG_OBJ_INFO(0, window, sfWindow, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_sfKeyboard_isKeyPressed, 0, 1, _IS_BOOL, 0)
	ZEND_ARG_OBJ_INFO(0, key, sfKeyCode, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_sfKeyCode_toInt, 0, 0, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_class_sfWindowHandle_getRawHandle arginfo_class_sfKeyCode_toInt

#if defined(_DEBUG)
ZEND_FUNCTION(sfEnumToIntTest);
ZEND_FUNCTION(sfIntToEnumTest);
ZEND_FUNCTION(testSizeEvent);
ZEND_FUNCTION(testKeyEvent);
ZEND_FUNCTION(testVideoMode);
#endif
ZEND_FUNCTION(sfVideoMode_getDesktopMode);
ZEND_FUNCTION(sfVideoMode_isValid);
#if defined(_DEBUG)
ZEND_FUNCTION(testContextSettings);
#endif
ZEND_FUNCTION(sfWindow_create);
ZEND_FUNCTION(sfWindow_createUnicode);
ZEND_FUNCTION(sfWindow_destroy);
ZEND_FUNCTION(sfWindow_close);
ZEND_FUNCTION(sfWindow_isOpen);
ZEND_FUNCTION(sfWindow_pollEvent);
ZEND_FUNCTION(sfWindow_setTitle);
ZEND_FUNCTION(sfWindow_getSystemHandle);
ZEND_FUNCTION(sfKeyboard_isKeyPressed);
ZEND_METHOD(sfKeyCode, toInt);
ZEND_METHOD(sfWindowHandle, getRawHandle);

static const zend_function_entry ext_functions[] = {
#if defined(_DEBUG)
	ZEND_FE(sfEnumToIntTest, arginfo_sfEnumToIntTest)
	ZEND_FE(sfIntToEnumTest, arginfo_sfIntToEnumTest)
	ZEND_FE(testSizeEvent, arginfo_testSizeEvent)
	ZEND_FE(testKeyEvent, arginfo_testKeyEvent)
	ZEND_FE(testVideoMode, arginfo_testVideoMode)
#endif
	ZEND_FE(sfVideoMode_getDesktopMode, arginfo_sfVideoMode_getDesktopMode)
	ZEND_FE(sfVideoMode_isValid, arginfo_sfVideoMode_isValid)
#if defined(_DEBUG)
	ZEND_FE(testContextSettings, arginfo_testContextSettings)
#endif
	ZEND_FE(sfWindow_create, arginfo_sfWindow_create)
	ZEND_FE(sfWindow_createUnicode, arginfo_sfWindow_createUnicode)
	ZEND_FE(sfWindow_destroy, arginfo_sfWindow_destroy)
	ZEND_FE(sfWindow_close, arginfo_sfWindow_close)
	ZEND_FE(sfWindow_isOpen, arginfo_sfWindow_isOpen)
	ZEND_FE(sfWindow_pollEvent, arginfo_sfWindow_pollEvent)
	ZEND_FE(sfWindow_setTitle, arginfo_sfWindow_setTitle)
	ZEND_FE(sfWindow_getSystemHandle, arginfo_sfWindow_getSystemHandle)
	ZEND_FE(sfKeyboard_isKeyPressed, arginfo_sfKeyboard_isKeyPressed)
	ZEND_FE_END
};

static const zend_function_entry class_sfKeyCode_methods[] = {
	ZEND_ME(sfKeyCode, toInt, arginfo_class_sfKeyCode_toInt, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_sfWindowHandle_methods[] = {
	ZEND_ME(sfWindowHandle, getRawHandle, arginfo_class_sfWindowHandle_getRawHandle, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static zend_class_entry *register_class_sfEventType(void)
{
	zend_class_entry *class_entry = zend_register_internal_enum("sfEventType", IS_LONG, NULL);

	zval enum_case_sfEvtClosed_value;
	ZVAL_LONG(&enum_case_sfEvtClosed_value, 0);
	zend_enum_add_case_cstr(class_entry, "sfEvtClosed", &enum_case_sfEvtClosed_value);

	zval enum_case_sfEvtResized_value;
	ZVAL_LONG(&enum_case_sfEvtResized_value, 1);
	zend_enum_add_case_cstr(class_entry, "sfEvtResized", &enum_case_sfEvtResized_value);

	zval enum_case_sfEvtLostFocus_value;
	ZVAL_LONG(&enum_case_sfEvtLostFocus_value, 2);
	zend_enum_add_case_cstr(class_entry, "sfEvtLostFocus", &enum_case_sfEvtLostFocus_value);

	zval enum_case_sfEvtGainedFocus_value;
	ZVAL_LONG(&enum_case_sfEvtGainedFocus_value, 3);
	zend_enum_add_case_cstr(class_entry, "sfEvtGainedFocus", &enum_case_sfEvtGainedFocus_value);

	zval enum_case_sfEvtTextEntered_value;
	ZVAL_LONG(&enum_case_sfEvtTextEntered_value, 4);
	zend_enum_add_case_cstr(class_entry, "sfEvtTextEntered", &enum_case_sfEvtTextEntered_value);

	zval enum_case_sfEvtKeyPressed_value;
	ZVAL_LONG(&enum_case_sfEvtKeyPressed_value, 5);
	zend_enum_add_case_cstr(class_entry, "sfEvtKeyPressed", &enum_case_sfEvtKeyPressed_value);

	zval enum_case_sfEvtKeyReleased_value;
	ZVAL_LONG(&enum_case_sfEvtKeyReleased_value, 6);
	zend_enum_add_case_cstr(class_entry, "sfEvtKeyReleased", &enum_case_sfEvtKeyReleased_value);

	zval enum_case_sfEvtMouseWheelMoved_value;
	ZVAL_LONG(&enum_case_sfEvtMouseWheelMoved_value, 7);
	zend_enum_add_case_cstr(class_entry, "sfEvtMouseWheelMoved", &enum_case_sfEvtMouseWheelMoved_value);

	zval enum_case_sfEvtMouseWheelScrolled_value;
	ZVAL_LONG(&enum_case_sfEvtMouseWheelScrolled_value, 8);
	zend_enum_add_case_cstr(class_entry, "sfEvtMouseWheelScrolled", &enum_case_sfEvtMouseWheelScrolled_value);

	zval enum_case_sfEvtMouseButtonPressed_value;
	ZVAL_LONG(&enum_case_sfEvtMouseButtonPressed_value, 9);
	zend_enum_add_case_cstr(class_entry, "sfEvtMouseButtonPressed", &enum_case_sfEvtMouseButtonPressed_value);

	zval enum_case_sfEvtMouseButtonReleased_value;
	ZVAL_LONG(&enum_case_sfEvtMouseButtonReleased_value, 10);
	zend_enum_add_case_cstr(class_entry, "sfEvtMouseButtonReleased", &enum_case_sfEvtMouseButtonReleased_value);

	zval enum_case_sfEvtMouseMoved_value;
	ZVAL_LONG(&enum_case_sfEvtMouseMoved_value, 11);
	zend_enum_add_case_cstr(class_entry, "sfEvtMouseMoved", &enum_case_sfEvtMouseMoved_value);

	zval enum_case_sfEvtMouseEntered_value;
	ZVAL_LONG(&enum_case_sfEvtMouseEntered_value, 12);
	zend_enum_add_case_cstr(class_entry, "sfEvtMouseEntered", &enum_case_sfEvtMouseEntered_value);

	zval enum_case_sfEvtMouseLeft_value;
	ZVAL_LONG(&enum_case_sfEvtMouseLeft_value, 13);
	zend_enum_add_case_cstr(class_entry, "sfEvtMouseLeft", &enum_case_sfEvtMouseLeft_value);

	zval enum_case_sfEvtJoystickButtonPressed_value;
	ZVAL_LONG(&enum_case_sfEvtJoystickButtonPressed_value, 14);
	zend_enum_add_case_cstr(class_entry, "sfEvtJoystickButtonPressed", &enum_case_sfEvtJoystickButtonPressed_value);

	zval enum_case_sfEvtJoystickButtonReleased_value;
	ZVAL_LONG(&enum_case_sfEvtJoystickButtonReleased_value, 15);
	zend_enum_add_case_cstr(class_entry, "sfEvtJoystickButtonReleased", &enum_case_sfEvtJoystickButtonReleased_value);

	zval enum_case_sfEvtJoystickMoved_value;
	ZVAL_LONG(&enum_case_sfEvtJoystickMoved_value, 16);
	zend_enum_add_case_cstr(class_entry, "sfEvtJoystickMoved", &enum_case_sfEvtJoystickMoved_value);

	zval enum_case_sfEvtJoystickConnected_value;
	ZVAL_LONG(&enum_case_sfEvtJoystickConnected_value, 17);
	zend_enum_add_case_cstr(class_entry, "sfEvtJoystickConnected", &enum_case_sfEvtJoystickConnected_value);

	zval enum_case_sfEvtJoystickDisconnected_value;
	ZVAL_LONG(&enum_case_sfEvtJoystickDisconnected_value, 18);
	zend_enum_add_case_cstr(class_entry, "sfEvtJoystickDisconnected", &enum_case_sfEvtJoystickDisconnected_value);

	zval enum_case_sfEvtTouchBegan_value;
	ZVAL_LONG(&enum_case_sfEvtTouchBegan_value, 19);
	zend_enum_add_case_cstr(class_entry, "sfEvtTouchBegan", &enum_case_sfEvtTouchBegan_value);

	zval enum_case_sfEvtTouchMoved_value;
	ZVAL_LONG(&enum_case_sfEvtTouchMoved_value, 20);
	zend_enum_add_case_cstr(class_entry, "sfEvtTouchMoved", &enum_case_sfEvtTouchMoved_value);

	zval enum_case_sfEvtTouchEnded_value;
	ZVAL_LONG(&enum_case_sfEvtTouchEnded_value, 21);
	zend_enum_add_case_cstr(class_entry, "sfEvtTouchEnded", &enum_case_sfEvtTouchEnded_value);

	zval enum_case_sfEvtSensorChanged_value;
	ZVAL_LONG(&enum_case_sfEvtSensorChanged_value, 22);
	zend_enum_add_case_cstr(class_entry, "sfEvtSensorChanged", &enum_case_sfEvtSensorChanged_value);

	zval enum_case_sfEvtCount_value;
	ZVAL_LONG(&enum_case_sfEvtCount_value, 23);
	zend_enum_add_case_cstr(class_entry, "sfEvtCount", &enum_case_sfEvtCount_value);

	return class_entry;
}

static zend_class_entry *register_class_sfKeyCode(void)
{
	zend_class_entry *class_entry = zend_register_internal_enum("sfKeyCode", IS_UNDEF, class_sfKeyCode_methods);

	zend_enum_add_case_cstr(class_entry, "sfKeyUnknown", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeyA", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeyB", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeyC", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeyD", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeyE", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeyF", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeyG", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeyH", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeyI", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeyJ", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeyK", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeyL", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeyM", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeyN", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeyO", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeyP", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeyQ", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeyR", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeyS", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeyT", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeyU", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeyV", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeyW", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeyX", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeyY", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeyZ", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeyNum0", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeyNum1", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeyNum2", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeyNum3", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeyNum4", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeyNum5", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeyNum6", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeyNum7", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeyNum8", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeyNum9", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeyEscape", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeyLControl", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeyLShift", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeyLAlt", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeyLSystem", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeyRControl", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeyRShift", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeyRAlt", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeyRSystem", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeyMenu", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeyLBracket", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeyRBracket", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeySemicolon", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeyComma", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeyPeriod", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeyApostrophe", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeySlash", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeyBackslash", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeyGrave", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeyEqual", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeyHyphen", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeySpace", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeyEnter", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeyBackspace", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeyTab", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeyPageUp", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeyPageDown", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeyEnd", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeyHome", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeyInsert", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeyDelete", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeyAdd", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeySubtract", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeyMultiply", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeyDivide", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeyLeft", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeyRight", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeyUp", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeyDown", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeyNumpad0", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeyNumpad1", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeyNumpad2", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeyNumpad3", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeyNumpad4", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeyNumpad5", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeyNumpad6", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeyNumpad7", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeyNumpad8", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeyNumpad9", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeyF1", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeyF2", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeyF3", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeyF4", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeyF5", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeyF6", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeyF7", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeyF8", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeyF9", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeyF10", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeyF11", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeyF12", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeyF13", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeyF14", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeyF15", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeyPause", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeyCount", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeyTilde", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeyDash", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeyBack", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeyBackSlash", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeySemiColon", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeyReturn", NULL);

	zend_enum_add_case_cstr(class_entry, "sfKeyQuote", NULL);

	return class_entry;
}

static zend_class_entry *register_class_sfScancode(void)
{
	zend_class_entry *class_entry = zend_register_internal_enum("sfScancode", IS_LONG, NULL);

	zval enum_case_sfScanUnknown_value;
	ZVAL_LONG(&enum_case_sfScanUnknown_value, -1);
	zend_enum_add_case_cstr(class_entry, "sfScanUnknown", &enum_case_sfScanUnknown_value);

	zval enum_case_sfScanA_value;
	ZVAL_LONG(&enum_case_sfScanA_value, 0);
	zend_enum_add_case_cstr(class_entry, "sfScanA", &enum_case_sfScanA_value);

	zval enum_case_sfScanB_value;
	ZVAL_LONG(&enum_case_sfScanB_value, 1);
	zend_enum_add_case_cstr(class_entry, "sfScanB", &enum_case_sfScanB_value);

	zval enum_case_sfScanC_value;
	ZVAL_LONG(&enum_case_sfScanC_value, 2);
	zend_enum_add_case_cstr(class_entry, "sfScanC", &enum_case_sfScanC_value);

	zval enum_case_sfScanD_value;
	ZVAL_LONG(&enum_case_sfScanD_value, 3);
	zend_enum_add_case_cstr(class_entry, "sfScanD", &enum_case_sfScanD_value);

	zval enum_case_sfScanE_value;
	ZVAL_LONG(&enum_case_sfScanE_value, 4);
	zend_enum_add_case_cstr(class_entry, "sfScanE", &enum_case_sfScanE_value);

	zval enum_case_sfScanF_value;
	ZVAL_LONG(&enum_case_sfScanF_value, 5);
	zend_enum_add_case_cstr(class_entry, "sfScanF", &enum_case_sfScanF_value);

	zval enum_case_sfScanG_value;
	ZVAL_LONG(&enum_case_sfScanG_value, 6);
	zend_enum_add_case_cstr(class_entry, "sfScanG", &enum_case_sfScanG_value);

	zval enum_case_sfScanH_value;
	ZVAL_LONG(&enum_case_sfScanH_value, 7);
	zend_enum_add_case_cstr(class_entry, "sfScanH", &enum_case_sfScanH_value);

	zval enum_case_sfScanI_value;
	ZVAL_LONG(&enum_case_sfScanI_value, 8);
	zend_enum_add_case_cstr(class_entry, "sfScanI", &enum_case_sfScanI_value);

	zval enum_case_sfScanJ_value;
	ZVAL_LONG(&enum_case_sfScanJ_value, 9);
	zend_enum_add_case_cstr(class_entry, "sfScanJ", &enum_case_sfScanJ_value);

	zval enum_case_sfScanK_value;
	ZVAL_LONG(&enum_case_sfScanK_value, 10);
	zend_enum_add_case_cstr(class_entry, "sfScanK", &enum_case_sfScanK_value);

	zval enum_case_sfScanL_value;
	ZVAL_LONG(&enum_case_sfScanL_value, 11);
	zend_enum_add_case_cstr(class_entry, "sfScanL", &enum_case_sfScanL_value);

	zval enum_case_sfScanM_value;
	ZVAL_LONG(&enum_case_sfScanM_value, 12);
	zend_enum_add_case_cstr(class_entry, "sfScanM", &enum_case_sfScanM_value);

	zval enum_case_sfScanN_value;
	ZVAL_LONG(&enum_case_sfScanN_value, 13);
	zend_enum_add_case_cstr(class_entry, "sfScanN", &enum_case_sfScanN_value);

	zval enum_case_sfScanO_value;
	ZVAL_LONG(&enum_case_sfScanO_value, 14);
	zend_enum_add_case_cstr(class_entry, "sfScanO", &enum_case_sfScanO_value);

	zval enum_case_sfScanP_value;
	ZVAL_LONG(&enum_case_sfScanP_value, 15);
	zend_enum_add_case_cstr(class_entry, "sfScanP", &enum_case_sfScanP_value);

	zval enum_case_sfScanQ_value;
	ZVAL_LONG(&enum_case_sfScanQ_value, 16);
	zend_enum_add_case_cstr(class_entry, "sfScanQ", &enum_case_sfScanQ_value);

	zval enum_case_sfScanR_value;
	ZVAL_LONG(&enum_case_sfScanR_value, 17);
	zend_enum_add_case_cstr(class_entry, "sfScanR", &enum_case_sfScanR_value);

	zval enum_case_sfScanS_value;
	ZVAL_LONG(&enum_case_sfScanS_value, 18);
	zend_enum_add_case_cstr(class_entry, "sfScanS", &enum_case_sfScanS_value);

	zval enum_case_sfScanT_value;
	ZVAL_LONG(&enum_case_sfScanT_value, 19);
	zend_enum_add_case_cstr(class_entry, "sfScanT", &enum_case_sfScanT_value);

	zval enum_case_sfScanU_value;
	ZVAL_LONG(&enum_case_sfScanU_value, 20);
	zend_enum_add_case_cstr(class_entry, "sfScanU", &enum_case_sfScanU_value);

	zval enum_case_sfScanV_value;
	ZVAL_LONG(&enum_case_sfScanV_value, 21);
	zend_enum_add_case_cstr(class_entry, "sfScanV", &enum_case_sfScanV_value);

	zval enum_case_sfScanW_value;
	ZVAL_LONG(&enum_case_sfScanW_value, 22);
	zend_enum_add_case_cstr(class_entry, "sfScanW", &enum_case_sfScanW_value);

	zval enum_case_sfScanX_value;
	ZVAL_LONG(&enum_case_sfScanX_value, 23);
	zend_enum_add_case_cstr(class_entry, "sfScanX", &enum_case_sfScanX_value);

	zval enum_case_sfScanY_value;
	ZVAL_LONG(&enum_case_sfScanY_value, 24);
	zend_enum_add_case_cstr(class_entry, "sfScanY", &enum_case_sfScanY_value);

	zval enum_case_sfScanZ_value;
	ZVAL_LONG(&enum_case_sfScanZ_value, 25);
	zend_enum_add_case_cstr(class_entry, "sfScanZ", &enum_case_sfScanZ_value);

	zval enum_case_sfScanNum1_value;
	ZVAL_LONG(&enum_case_sfScanNum1_value, 26);
	zend_enum_add_case_cstr(class_entry, "sfScanNum1", &enum_case_sfScanNum1_value);

	zval enum_case_sfScanNum2_value;
	ZVAL_LONG(&enum_case_sfScanNum2_value, 27);
	zend_enum_add_case_cstr(class_entry, "sfScanNum2", &enum_case_sfScanNum2_value);

	zval enum_case_sfScanNum3_value;
	ZVAL_LONG(&enum_case_sfScanNum3_value, 28);
	zend_enum_add_case_cstr(class_entry, "sfScanNum3", &enum_case_sfScanNum3_value);

	zval enum_case_sfScanNum4_value;
	ZVAL_LONG(&enum_case_sfScanNum4_value, 29);
	zend_enum_add_case_cstr(class_entry, "sfScanNum4", &enum_case_sfScanNum4_value);

	zval enum_case_sfScanNum5_value;
	ZVAL_LONG(&enum_case_sfScanNum5_value, 30);
	zend_enum_add_case_cstr(class_entry, "sfScanNum5", &enum_case_sfScanNum5_value);

	zval enum_case_sfScanNum6_value;
	ZVAL_LONG(&enum_case_sfScanNum6_value, 31);
	zend_enum_add_case_cstr(class_entry, "sfScanNum6", &enum_case_sfScanNum6_value);

	zval enum_case_sfScanNum7_value;
	ZVAL_LONG(&enum_case_sfScanNum7_value, 32);
	zend_enum_add_case_cstr(class_entry, "sfScanNum7", &enum_case_sfScanNum7_value);

	zval enum_case_sfScanNum8_value;
	ZVAL_LONG(&enum_case_sfScanNum8_value, 33);
	zend_enum_add_case_cstr(class_entry, "sfScanNum8", &enum_case_sfScanNum8_value);

	zval enum_case_sfScanNum9_value;
	ZVAL_LONG(&enum_case_sfScanNum9_value, 34);
	zend_enum_add_case_cstr(class_entry, "sfScanNum9", &enum_case_sfScanNum9_value);

	zval enum_case_sfScanNum0_value;
	ZVAL_LONG(&enum_case_sfScanNum0_value, 35);
	zend_enum_add_case_cstr(class_entry, "sfScanNum0", &enum_case_sfScanNum0_value);

	zval enum_case_sfScanEnter_value;
	ZVAL_LONG(&enum_case_sfScanEnter_value, 36);
	zend_enum_add_case_cstr(class_entry, "sfScanEnter", &enum_case_sfScanEnter_value);

	zval enum_case_sfScanEscape_value;
	ZVAL_LONG(&enum_case_sfScanEscape_value, 37);
	zend_enum_add_case_cstr(class_entry, "sfScanEscape", &enum_case_sfScanEscape_value);

	zval enum_case_sfScanBackspace_value;
	ZVAL_LONG(&enum_case_sfScanBackspace_value, 38);
	zend_enum_add_case_cstr(class_entry, "sfScanBackspace", &enum_case_sfScanBackspace_value);

	zval enum_case_sfScanTab_value;
	ZVAL_LONG(&enum_case_sfScanTab_value, 39);
	zend_enum_add_case_cstr(class_entry, "sfScanTab", &enum_case_sfScanTab_value);

	zval enum_case_sfScanSpace_value;
	ZVAL_LONG(&enum_case_sfScanSpace_value, 40);
	zend_enum_add_case_cstr(class_entry, "sfScanSpace", &enum_case_sfScanSpace_value);

	zval enum_case_sfScanHyphen_value;
	ZVAL_LONG(&enum_case_sfScanHyphen_value, 41);
	zend_enum_add_case_cstr(class_entry, "sfScanHyphen", &enum_case_sfScanHyphen_value);

	zval enum_case_sfScanEqual_value;
	ZVAL_LONG(&enum_case_sfScanEqual_value, 42);
	zend_enum_add_case_cstr(class_entry, "sfScanEqual", &enum_case_sfScanEqual_value);

	zval enum_case_sfScanLBracket_value;
	ZVAL_LONG(&enum_case_sfScanLBracket_value, 43);
	zend_enum_add_case_cstr(class_entry, "sfScanLBracket", &enum_case_sfScanLBracket_value);

	zval enum_case_sfScanRBracket_value;
	ZVAL_LONG(&enum_case_sfScanRBracket_value, 44);
	zend_enum_add_case_cstr(class_entry, "sfScanRBracket", &enum_case_sfScanRBracket_value);

	zval enum_case_sfScanBackslash_value;
	ZVAL_LONG(&enum_case_sfScanBackslash_value, 45);
	zend_enum_add_case_cstr(class_entry, "sfScanBackslash", &enum_case_sfScanBackslash_value);

	zval enum_case_sfScanSemicolon_value;
	ZVAL_LONG(&enum_case_sfScanSemicolon_value, 46);
	zend_enum_add_case_cstr(class_entry, "sfScanSemicolon", &enum_case_sfScanSemicolon_value);

	zval enum_case_sfScanApostrophe_value;
	ZVAL_LONG(&enum_case_sfScanApostrophe_value, 47);
	zend_enum_add_case_cstr(class_entry, "sfScanApostrophe", &enum_case_sfScanApostrophe_value);

	zval enum_case_sfScanGrave_value;
	ZVAL_LONG(&enum_case_sfScanGrave_value, 48);
	zend_enum_add_case_cstr(class_entry, "sfScanGrave", &enum_case_sfScanGrave_value);

	zval enum_case_sfScanComma_value;
	ZVAL_LONG(&enum_case_sfScanComma_value, 49);
	zend_enum_add_case_cstr(class_entry, "sfScanComma", &enum_case_sfScanComma_value);

	zval enum_case_sfScanPeriod_value;
	ZVAL_LONG(&enum_case_sfScanPeriod_value, 50);
	zend_enum_add_case_cstr(class_entry, "sfScanPeriod", &enum_case_sfScanPeriod_value);

	zval enum_case_sfScanSlash_value;
	ZVAL_LONG(&enum_case_sfScanSlash_value, 51);
	zend_enum_add_case_cstr(class_entry, "sfScanSlash", &enum_case_sfScanSlash_value);

	zval enum_case_sfScanF1_value;
	ZVAL_LONG(&enum_case_sfScanF1_value, 52);
	zend_enum_add_case_cstr(class_entry, "sfScanF1", &enum_case_sfScanF1_value);

	zval enum_case_sfScanF2_value;
	ZVAL_LONG(&enum_case_sfScanF2_value, 53);
	zend_enum_add_case_cstr(class_entry, "sfScanF2", &enum_case_sfScanF2_value);

	zval enum_case_sfScanF3_value;
	ZVAL_LONG(&enum_case_sfScanF3_value, 54);
	zend_enum_add_case_cstr(class_entry, "sfScanF3", &enum_case_sfScanF3_value);

	zval enum_case_sfScanF4_value;
	ZVAL_LONG(&enum_case_sfScanF4_value, 55);
	zend_enum_add_case_cstr(class_entry, "sfScanF4", &enum_case_sfScanF4_value);

	zval enum_case_sfScanF5_value;
	ZVAL_LONG(&enum_case_sfScanF5_value, 56);
	zend_enum_add_case_cstr(class_entry, "sfScanF5", &enum_case_sfScanF5_value);

	zval enum_case_sfScanF6_value;
	ZVAL_LONG(&enum_case_sfScanF6_value, 57);
	zend_enum_add_case_cstr(class_entry, "sfScanF6", &enum_case_sfScanF6_value);

	zval enum_case_sfScanF7_value;
	ZVAL_LONG(&enum_case_sfScanF7_value, 58);
	zend_enum_add_case_cstr(class_entry, "sfScanF7", &enum_case_sfScanF7_value);

	zval enum_case_sfScanF8_value;
	ZVAL_LONG(&enum_case_sfScanF8_value, 59);
	zend_enum_add_case_cstr(class_entry, "sfScanF8", &enum_case_sfScanF8_value);

	zval enum_case_sfScanF9_value;
	ZVAL_LONG(&enum_case_sfScanF9_value, 60);
	zend_enum_add_case_cstr(class_entry, "sfScanF9", &enum_case_sfScanF9_value);

	zval enum_case_sfScanF10_value;
	ZVAL_LONG(&enum_case_sfScanF10_value, 61);
	zend_enum_add_case_cstr(class_entry, "sfScanF10", &enum_case_sfScanF10_value);

	zval enum_case_sfScanF11_value;
	ZVAL_LONG(&enum_case_sfScanF11_value, 62);
	zend_enum_add_case_cstr(class_entry, "sfScanF11", &enum_case_sfScanF11_value);

	zval enum_case_sfScanF12_value;
	ZVAL_LONG(&enum_case_sfScanF12_value, 63);
	zend_enum_add_case_cstr(class_entry, "sfScanF12", &enum_case_sfScanF12_value);

	zval enum_case_sfScanF13_value;
	ZVAL_LONG(&enum_case_sfScanF13_value, 64);
	zend_enum_add_case_cstr(class_entry, "sfScanF13", &enum_case_sfScanF13_value);

	zval enum_case_sfScanF14_value;
	ZVAL_LONG(&enum_case_sfScanF14_value, 65);
	zend_enum_add_case_cstr(class_entry, "sfScanF14", &enum_case_sfScanF14_value);

	zval enum_case_sfScanF15_value;
	ZVAL_LONG(&enum_case_sfScanF15_value, 66);
	zend_enum_add_case_cstr(class_entry, "sfScanF15", &enum_case_sfScanF15_value);

	zval enum_case_sfScanF16_value;
	ZVAL_LONG(&enum_case_sfScanF16_value, 67);
	zend_enum_add_case_cstr(class_entry, "sfScanF16", &enum_case_sfScanF16_value);

	zval enum_case_sfScanF17_value;
	ZVAL_LONG(&enum_case_sfScanF17_value, 68);
	zend_enum_add_case_cstr(class_entry, "sfScanF17", &enum_case_sfScanF17_value);

	zval enum_case_sfScanF18_value;
	ZVAL_LONG(&enum_case_sfScanF18_value, 69);
	zend_enum_add_case_cstr(class_entry, "sfScanF18", &enum_case_sfScanF18_value);

	zval enum_case_sfScanF19_value;
	ZVAL_LONG(&enum_case_sfScanF19_value, 70);
	zend_enum_add_case_cstr(class_entry, "sfScanF19", &enum_case_sfScanF19_value);

	zval enum_case_sfScanF20_value;
	ZVAL_LONG(&enum_case_sfScanF20_value, 71);
	zend_enum_add_case_cstr(class_entry, "sfScanF20", &enum_case_sfScanF20_value);

	zval enum_case_sfScanF21_value;
	ZVAL_LONG(&enum_case_sfScanF21_value, 72);
	zend_enum_add_case_cstr(class_entry, "sfScanF21", &enum_case_sfScanF21_value);

	zval enum_case_sfScanF22_value;
	ZVAL_LONG(&enum_case_sfScanF22_value, 73);
	zend_enum_add_case_cstr(class_entry, "sfScanF22", &enum_case_sfScanF22_value);

	zval enum_case_sfScanF23_value;
	ZVAL_LONG(&enum_case_sfScanF23_value, 74);
	zend_enum_add_case_cstr(class_entry, "sfScanF23", &enum_case_sfScanF23_value);

	zval enum_case_sfScanF24_value;
	ZVAL_LONG(&enum_case_sfScanF24_value, 75);
	zend_enum_add_case_cstr(class_entry, "sfScanF24", &enum_case_sfScanF24_value);

	zval enum_case_sfScanCapsLock_value;
	ZVAL_LONG(&enum_case_sfScanCapsLock_value, 76);
	zend_enum_add_case_cstr(class_entry, "sfScanCapsLock", &enum_case_sfScanCapsLock_value);

	zval enum_case_sfScanPrintScreen_value;
	ZVAL_LONG(&enum_case_sfScanPrintScreen_value, 77);
	zend_enum_add_case_cstr(class_entry, "sfScanPrintScreen", &enum_case_sfScanPrintScreen_value);

	zval enum_case_sfScanScrollLock_value;
	ZVAL_LONG(&enum_case_sfScanScrollLock_value, 78);
	zend_enum_add_case_cstr(class_entry, "sfScanScrollLock", &enum_case_sfScanScrollLock_value);

	zval enum_case_sfScanPause_value;
	ZVAL_LONG(&enum_case_sfScanPause_value, 79);
	zend_enum_add_case_cstr(class_entry, "sfScanPause", &enum_case_sfScanPause_value);

	zval enum_case_sfScanInsert_value;
	ZVAL_LONG(&enum_case_sfScanInsert_value, 80);
	zend_enum_add_case_cstr(class_entry, "sfScanInsert", &enum_case_sfScanInsert_value);

	zval enum_case_sfScanHome_value;
	ZVAL_LONG(&enum_case_sfScanHome_value, 81);
	zend_enum_add_case_cstr(class_entry, "sfScanHome", &enum_case_sfScanHome_value);

	zval enum_case_sfScanPageUp_value;
	ZVAL_LONG(&enum_case_sfScanPageUp_value, 82);
	zend_enum_add_case_cstr(class_entry, "sfScanPageUp", &enum_case_sfScanPageUp_value);

	zval enum_case_sfScanDelete_value;
	ZVAL_LONG(&enum_case_sfScanDelete_value, 83);
	zend_enum_add_case_cstr(class_entry, "sfScanDelete", &enum_case_sfScanDelete_value);

	zval enum_case_sfScanEnd_value;
	ZVAL_LONG(&enum_case_sfScanEnd_value, 84);
	zend_enum_add_case_cstr(class_entry, "sfScanEnd", &enum_case_sfScanEnd_value);

	zval enum_case_sfScanPageDown_value;
	ZVAL_LONG(&enum_case_sfScanPageDown_value, 85);
	zend_enum_add_case_cstr(class_entry, "sfScanPageDown", &enum_case_sfScanPageDown_value);

	zval enum_case_sfScanRight_value;
	ZVAL_LONG(&enum_case_sfScanRight_value, 86);
	zend_enum_add_case_cstr(class_entry, "sfScanRight", &enum_case_sfScanRight_value);

	zval enum_case_sfScanLeft_value;
	ZVAL_LONG(&enum_case_sfScanLeft_value, 87);
	zend_enum_add_case_cstr(class_entry, "sfScanLeft", &enum_case_sfScanLeft_value);

	zval enum_case_sfScanDown_value;
	ZVAL_LONG(&enum_case_sfScanDown_value, 88);
	zend_enum_add_case_cstr(class_entry, "sfScanDown", &enum_case_sfScanDown_value);

	zval enum_case_sfScanUp_value;
	ZVAL_LONG(&enum_case_sfScanUp_value, 89);
	zend_enum_add_case_cstr(class_entry, "sfScanUp", &enum_case_sfScanUp_value);

	zval enum_case_sfScanNumLock_value;
	ZVAL_LONG(&enum_case_sfScanNumLock_value, 90);
	zend_enum_add_case_cstr(class_entry, "sfScanNumLock", &enum_case_sfScanNumLock_value);

	zval enum_case_sfScanNumpadDivide_value;
	ZVAL_LONG(&enum_case_sfScanNumpadDivide_value, 91);
	zend_enum_add_case_cstr(class_entry, "sfScanNumpadDivide", &enum_case_sfScanNumpadDivide_value);

	zval enum_case_sfScanNumpadMultiply_value;
	ZVAL_LONG(&enum_case_sfScanNumpadMultiply_value, 92);
	zend_enum_add_case_cstr(class_entry, "sfScanNumpadMultiply", &enum_case_sfScanNumpadMultiply_value);

	zval enum_case_sfScanNumpadMinus_value;
	ZVAL_LONG(&enum_case_sfScanNumpadMinus_value, 93);
	zend_enum_add_case_cstr(class_entry, "sfScanNumpadMinus", &enum_case_sfScanNumpadMinus_value);

	zval enum_case_sfScanNumpadPlus_value;
	ZVAL_LONG(&enum_case_sfScanNumpadPlus_value, 94);
	zend_enum_add_case_cstr(class_entry, "sfScanNumpadPlus", &enum_case_sfScanNumpadPlus_value);

	zval enum_case_sfScanNumpadEqual_value;
	ZVAL_LONG(&enum_case_sfScanNumpadEqual_value, 95);
	zend_enum_add_case_cstr(class_entry, "sfScanNumpadEqual", &enum_case_sfScanNumpadEqual_value);

	zval enum_case_sfScanNumpadEnter_value;
	ZVAL_LONG(&enum_case_sfScanNumpadEnter_value, 96);
	zend_enum_add_case_cstr(class_entry, "sfScanNumpadEnter", &enum_case_sfScanNumpadEnter_value);

	zval enum_case_sfScanNumpadDecimal_value;
	ZVAL_LONG(&enum_case_sfScanNumpadDecimal_value, 97);
	zend_enum_add_case_cstr(class_entry, "sfScanNumpadDecimal", &enum_case_sfScanNumpadDecimal_value);

	zval enum_case_sfScanNumpad1_value;
	ZVAL_LONG(&enum_case_sfScanNumpad1_value, 98);
	zend_enum_add_case_cstr(class_entry, "sfScanNumpad1", &enum_case_sfScanNumpad1_value);

	zval enum_case_sfScanNumpad2_value;
	ZVAL_LONG(&enum_case_sfScanNumpad2_value, 99);
	zend_enum_add_case_cstr(class_entry, "sfScanNumpad2", &enum_case_sfScanNumpad2_value);

	zval enum_case_sfScanNumpad3_value;
	ZVAL_LONG(&enum_case_sfScanNumpad3_value, 100);
	zend_enum_add_case_cstr(class_entry, "sfScanNumpad3", &enum_case_sfScanNumpad3_value);

	zval enum_case_sfScanNumpad4_value;
	ZVAL_LONG(&enum_case_sfScanNumpad4_value, 101);
	zend_enum_add_case_cstr(class_entry, "sfScanNumpad4", &enum_case_sfScanNumpad4_value);

	zval enum_case_sfScanNumpad5_value;
	ZVAL_LONG(&enum_case_sfScanNumpad5_value, 102);
	zend_enum_add_case_cstr(class_entry, "sfScanNumpad5", &enum_case_sfScanNumpad5_value);

	zval enum_case_sfScanNumpad6_value;
	ZVAL_LONG(&enum_case_sfScanNumpad6_value, 103);
	zend_enum_add_case_cstr(class_entry, "sfScanNumpad6", &enum_case_sfScanNumpad6_value);

	zval enum_case_sfScanNumpad7_value;
	ZVAL_LONG(&enum_case_sfScanNumpad7_value, 104);
	zend_enum_add_case_cstr(class_entry, "sfScanNumpad7", &enum_case_sfScanNumpad7_value);

	zval enum_case_sfScanNumpad8_value;
	ZVAL_LONG(&enum_case_sfScanNumpad8_value, 105);
	zend_enum_add_case_cstr(class_entry, "sfScanNumpad8", &enum_case_sfScanNumpad8_value);

	zval enum_case_sfScanNumpad9_value;
	ZVAL_LONG(&enum_case_sfScanNumpad9_value, 106);
	zend_enum_add_case_cstr(class_entry, "sfScanNumpad9", &enum_case_sfScanNumpad9_value);

	zval enum_case_sfScanNumpad0_value;
	ZVAL_LONG(&enum_case_sfScanNumpad0_value, 107);
	zend_enum_add_case_cstr(class_entry, "sfScanNumpad0", &enum_case_sfScanNumpad0_value);

	zval enum_case_sfScanNonUsBackslash_value;
	ZVAL_LONG(&enum_case_sfScanNonUsBackslash_value, 108);
	zend_enum_add_case_cstr(class_entry, "sfScanNonUsBackslash", &enum_case_sfScanNonUsBackslash_value);

	zval enum_case_sfScanApplication_value;
	ZVAL_LONG(&enum_case_sfScanApplication_value, 109);
	zend_enum_add_case_cstr(class_entry, "sfScanApplication", &enum_case_sfScanApplication_value);

	zval enum_case_sfScanExecute_value;
	ZVAL_LONG(&enum_case_sfScanExecute_value, 110);
	zend_enum_add_case_cstr(class_entry, "sfScanExecute", &enum_case_sfScanExecute_value);

	zval enum_case_sfScanModeChange_value;
	ZVAL_LONG(&enum_case_sfScanModeChange_value, 111);
	zend_enum_add_case_cstr(class_entry, "sfScanModeChange", &enum_case_sfScanModeChange_value);

	zval enum_case_sfScanHelp_value;
	ZVAL_LONG(&enum_case_sfScanHelp_value, 112);
	zend_enum_add_case_cstr(class_entry, "sfScanHelp", &enum_case_sfScanHelp_value);

	zval enum_case_sfScanMenu_value;
	ZVAL_LONG(&enum_case_sfScanMenu_value, 113);
	zend_enum_add_case_cstr(class_entry, "sfScanMenu", &enum_case_sfScanMenu_value);

	zval enum_case_sfScanSelect_value;
	ZVAL_LONG(&enum_case_sfScanSelect_value, 114);
	zend_enum_add_case_cstr(class_entry, "sfScanSelect", &enum_case_sfScanSelect_value);

	zval enum_case_sfScanRedo_value;
	ZVAL_LONG(&enum_case_sfScanRedo_value, 115);
	zend_enum_add_case_cstr(class_entry, "sfScanRedo", &enum_case_sfScanRedo_value);

	zval enum_case_sfScanUndo_value;
	ZVAL_LONG(&enum_case_sfScanUndo_value, 116);
	zend_enum_add_case_cstr(class_entry, "sfScanUndo", &enum_case_sfScanUndo_value);

	zval enum_case_sfScanCut_value;
	ZVAL_LONG(&enum_case_sfScanCut_value, 117);
	zend_enum_add_case_cstr(class_entry, "sfScanCut", &enum_case_sfScanCut_value);

	zval enum_case_sfScanCopy_value;
	ZVAL_LONG(&enum_case_sfScanCopy_value, 118);
	zend_enum_add_case_cstr(class_entry, "sfScanCopy", &enum_case_sfScanCopy_value);

	zval enum_case_sfScanPaste_value;
	ZVAL_LONG(&enum_case_sfScanPaste_value, 119);
	zend_enum_add_case_cstr(class_entry, "sfScanPaste", &enum_case_sfScanPaste_value);

	zval enum_case_sfScanVolumeMute_value;
	ZVAL_LONG(&enum_case_sfScanVolumeMute_value, 120);
	zend_enum_add_case_cstr(class_entry, "sfScanVolumeMute", &enum_case_sfScanVolumeMute_value);

	zval enum_case_sfScanVolumeUp_value;
	ZVAL_LONG(&enum_case_sfScanVolumeUp_value, 121);
	zend_enum_add_case_cstr(class_entry, "sfScanVolumeUp", &enum_case_sfScanVolumeUp_value);

	zval enum_case_sfScanVolumeDown_value;
	ZVAL_LONG(&enum_case_sfScanVolumeDown_value, 122);
	zend_enum_add_case_cstr(class_entry, "sfScanVolumeDown", &enum_case_sfScanVolumeDown_value);

	zval enum_case_sfScanMediaPlayPause_value;
	ZVAL_LONG(&enum_case_sfScanMediaPlayPause_value, 123);
	zend_enum_add_case_cstr(class_entry, "sfScanMediaPlayPause", &enum_case_sfScanMediaPlayPause_value);

	zval enum_case_sfScanMediaStop_value;
	ZVAL_LONG(&enum_case_sfScanMediaStop_value, 124);
	zend_enum_add_case_cstr(class_entry, "sfScanMediaStop", &enum_case_sfScanMediaStop_value);

	zval enum_case_sfScanMediaNextTrack_value;
	ZVAL_LONG(&enum_case_sfScanMediaNextTrack_value, 125);
	zend_enum_add_case_cstr(class_entry, "sfScanMediaNextTrack", &enum_case_sfScanMediaNextTrack_value);

	zval enum_case_sfScanMediaPreviousTrack_value;
	ZVAL_LONG(&enum_case_sfScanMediaPreviousTrack_value, 126);
	zend_enum_add_case_cstr(class_entry, "sfScanMediaPreviousTrack", &enum_case_sfScanMediaPreviousTrack_value);

	zval enum_case_sfScanLControl_value;
	ZVAL_LONG(&enum_case_sfScanLControl_value, 127);
	zend_enum_add_case_cstr(class_entry, "sfScanLControl", &enum_case_sfScanLControl_value);

	zval enum_case_sfScanLShift_value;
	ZVAL_LONG(&enum_case_sfScanLShift_value, 128);
	zend_enum_add_case_cstr(class_entry, "sfScanLShift", &enum_case_sfScanLShift_value);

	zval enum_case_sfScanLAlt_value;
	ZVAL_LONG(&enum_case_sfScanLAlt_value, 129);
	zend_enum_add_case_cstr(class_entry, "sfScanLAlt", &enum_case_sfScanLAlt_value);

	zval enum_case_sfScanLSystem_value;
	ZVAL_LONG(&enum_case_sfScanLSystem_value, 130);
	zend_enum_add_case_cstr(class_entry, "sfScanLSystem", &enum_case_sfScanLSystem_value);

	zval enum_case_sfScanRControl_value;
	ZVAL_LONG(&enum_case_sfScanRControl_value, 131);
	zend_enum_add_case_cstr(class_entry, "sfScanRControl", &enum_case_sfScanRControl_value);

	zval enum_case_sfScanRShift_value;
	ZVAL_LONG(&enum_case_sfScanRShift_value, 132);
	zend_enum_add_case_cstr(class_entry, "sfScanRShift", &enum_case_sfScanRShift_value);

	zval enum_case_sfScanRAlt_value;
	ZVAL_LONG(&enum_case_sfScanRAlt_value, 133);
	zend_enum_add_case_cstr(class_entry, "sfScanRAlt", &enum_case_sfScanRAlt_value);

	zval enum_case_sfScanRSystem_value;
	ZVAL_LONG(&enum_case_sfScanRSystem_value, 134);
	zend_enum_add_case_cstr(class_entry, "sfScanRSystem", &enum_case_sfScanRSystem_value);

	zval enum_case_sfScanBack_value;
	ZVAL_LONG(&enum_case_sfScanBack_value, 135);
	zend_enum_add_case_cstr(class_entry, "sfScanBack", &enum_case_sfScanBack_value);

	zval enum_case_sfScanForward_value;
	ZVAL_LONG(&enum_case_sfScanForward_value, 136);
	zend_enum_add_case_cstr(class_entry, "sfScanForward", &enum_case_sfScanForward_value);

	zval enum_case_sfScanRefresh_value;
	ZVAL_LONG(&enum_case_sfScanRefresh_value, 137);
	zend_enum_add_case_cstr(class_entry, "sfScanRefresh", &enum_case_sfScanRefresh_value);

	zval enum_case_sfScanStop_value;
	ZVAL_LONG(&enum_case_sfScanStop_value, 138);
	zend_enum_add_case_cstr(class_entry, "sfScanStop", &enum_case_sfScanStop_value);

	zval enum_case_sfScanSearch_value;
	ZVAL_LONG(&enum_case_sfScanSearch_value, 139);
	zend_enum_add_case_cstr(class_entry, "sfScanSearch", &enum_case_sfScanSearch_value);

	zval enum_case_sfScanFavorites_value;
	ZVAL_LONG(&enum_case_sfScanFavorites_value, 140);
	zend_enum_add_case_cstr(class_entry, "sfScanFavorites", &enum_case_sfScanFavorites_value);

	zval enum_case_sfScanHomePage_value;
	ZVAL_LONG(&enum_case_sfScanHomePage_value, 141);
	zend_enum_add_case_cstr(class_entry, "sfScanHomePage", &enum_case_sfScanHomePage_value);

	zval enum_case_sfScanLaunchApplication1_value;
	ZVAL_LONG(&enum_case_sfScanLaunchApplication1_value, 142);
	zend_enum_add_case_cstr(class_entry, "sfScanLaunchApplication1", &enum_case_sfScanLaunchApplication1_value);

	zval enum_case_sfScanLaunchApplication2_value;
	ZVAL_LONG(&enum_case_sfScanLaunchApplication2_value, 143);
	zend_enum_add_case_cstr(class_entry, "sfScanLaunchApplication2", &enum_case_sfScanLaunchApplication2_value);

	zval enum_case_sfScanLaunchMail_value;
	ZVAL_LONG(&enum_case_sfScanLaunchMail_value, 144);
	zend_enum_add_case_cstr(class_entry, "sfScanLaunchMail", &enum_case_sfScanLaunchMail_value);

	zval enum_case_sfScanLaunchMediaSelect_value;
	ZVAL_LONG(&enum_case_sfScanLaunchMediaSelect_value, 145);
	zend_enum_add_case_cstr(class_entry, "sfScanLaunchMediaSelect", &enum_case_sfScanLaunchMediaSelect_value);

	zval enum_case_sfScancodeCount_value;
	ZVAL_LONG(&enum_case_sfScancodeCount_value, 146);
	zend_enum_add_case_cstr(class_entry, "sfScancodeCount", &enum_case_sfScancodeCount_value);

	return class_entry;
}

static zend_class_entry *register_class_sfSizeEvent(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "sfSizeEvent", NULL);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, 0);

	zval property_type_default_value;
	ZVAL_UNDEF(&property_type_default_value);
	zend_string *property_type_class_sfEventType = zend_string_init("sfEventType", sizeof("sfEventType")-1, 1);
	zend_declare_typed_property(class_entry, ZSTR_KNOWN(ZEND_STR_TYPE), &property_type_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_type_class_sfEventType, 0, 0));

	zval property_width_default_value;
	ZVAL_UNDEF(&property_width_default_value);
	zend_string *property_width_name = zend_string_init("width", sizeof("width") - 1, 1);
	zend_declare_typed_property(class_entry, property_width_name, &property_width_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_width_name);

	zval property_height_default_value;
	ZVAL_UNDEF(&property_height_default_value);
	zend_string *property_height_name = zend_string_init("height", sizeof("height") - 1, 1);
	zend_declare_typed_property(class_entry, property_height_name, &property_height_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_height_name);

	return class_entry;
}

static zend_class_entry *register_class_sfKeyEvent(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "sfKeyEvent", NULL);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, 0);

	zval property_type_default_value;
	ZVAL_UNDEF(&property_type_default_value);
	zend_string *property_type_class_sfEventType = zend_string_init("sfEventType", sizeof("sfEventType")-1, 1);
	zend_declare_typed_property(class_entry, ZSTR_KNOWN(ZEND_STR_TYPE), &property_type_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_type_class_sfEventType, 0, 0));

	zval property_code_default_value;
	ZVAL_UNDEF(&property_code_default_value);
	zend_string *property_code_class_sfKeyCode = zend_string_init("sfKeyCode", sizeof("sfKeyCode")-1, 1);
	zend_declare_typed_property(class_entry, ZSTR_KNOWN(ZEND_STR_CODE), &property_code_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_code_class_sfKeyCode, 0, 0));

	zval property_scancode_default_value;
	ZVAL_UNDEF(&property_scancode_default_value);
	zend_string *property_scancode_name = zend_string_init("scancode", sizeof("scancode") - 1, 1);
	zend_string *property_scancode_class_sfScancode = zend_string_init("sfScancode", sizeof("sfScancode")-1, 1);
	zend_declare_typed_property(class_entry, property_scancode_name, &property_scancode_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_scancode_class_sfScancode, 0, 0));
	zend_string_release(property_scancode_name);

	zval property_alt_default_value;
	ZVAL_UNDEF(&property_alt_default_value);
	zend_string *property_alt_name = zend_string_init("alt", sizeof("alt") - 1, 1);
	zend_declare_typed_property(class_entry, property_alt_name, &property_alt_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_alt_name);

	zval property_control_default_value;
	ZVAL_UNDEF(&property_control_default_value);
	zend_string *property_control_name = zend_string_init("control", sizeof("control") - 1, 1);
	zend_declare_typed_property(class_entry, property_control_name, &property_control_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_control_name);

	zval property_shift_default_value;
	ZVAL_UNDEF(&property_shift_default_value);
	zend_string *property_shift_name = zend_string_init("shift", sizeof("shift") - 1, 1);
	zend_declare_typed_property(class_entry, property_shift_name, &property_shift_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_shift_name);

	zval property_system_default_value;
	ZVAL_UNDEF(&property_system_default_value);
	zend_string *property_system_name = zend_string_init("system", sizeof("system") - 1, 1);
	zend_declare_typed_property(class_entry, property_system_name, &property_system_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_system_name);

	return class_entry;
}

static zend_class_entry *register_class_sfTextEvent(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "sfTextEvent", NULL);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, 0);

	zval property_type_default_value;
	ZVAL_UNDEF(&property_type_default_value);
	zend_string *property_type_class_sfEventType = zend_string_init("sfEventType", sizeof("sfEventType")-1, 1);
	zend_declare_typed_property(class_entry, ZSTR_KNOWN(ZEND_STR_TYPE), &property_type_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_type_class_sfEventType, 0, 0));

	zval property_unicode_default_value;
	ZVAL_UNDEF(&property_unicode_default_value);
	zend_string *property_unicode_name = zend_string_init("unicode", sizeof("unicode") - 1, 1);
	zend_declare_typed_property(class_entry, property_unicode_name, &property_unicode_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_unicode_name);

	return class_entry;
}

static zend_class_entry *register_class_sfMouseMoveEvent(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "sfMouseMoveEvent", NULL);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, 0);

	zval property_type_default_value;
	ZVAL_UNDEF(&property_type_default_value);
	zend_string *property_type_class_sfEventType = zend_string_init("sfEventType", sizeof("sfEventType")-1, 1);
	zend_declare_typed_property(class_entry, ZSTR_KNOWN(ZEND_STR_TYPE), &property_type_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_type_class_sfEventType, 0, 0));

	zval property_x_default_value;
	ZVAL_UNDEF(&property_x_default_value);
	zend_string *property_x_name = zend_string_init("x", sizeof("x") - 1, 1);
	zend_declare_typed_property(class_entry, property_x_name, &property_x_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_x_name);

	zval property_y_default_value;
	ZVAL_UNDEF(&property_y_default_value);
	zend_string *property_y_name = zend_string_init("y", sizeof("y") - 1, 1);
	zend_declare_typed_property(class_entry, property_y_name, &property_y_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_y_name);

	return class_entry;
}

static zend_class_entry *register_class_sfEvent(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "sfEvent", NULL);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, 0);

	zval property_type_default_value;
	ZVAL_UNDEF(&property_type_default_value);
	zend_string *property_type_class_sfEventType = zend_string_init("sfEventType", sizeof("sfEventType")-1, 1);
	zend_declare_typed_property(class_entry, ZSTR_KNOWN(ZEND_STR_TYPE), &property_type_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_type_class_sfEventType, 0, 0));

	zval property_data_default_value;
	ZVAL_UNDEF(&property_data_default_value);
	zend_string *property_data_name = zend_string_init("data", sizeof("data") - 1, 1);
	zend_string *property_data_class_sfSizeEvent = zend_string_init("sfSizeEvent", sizeof("sfSizeEvent") - 1, 1);
	zend_string *property_data_class_sfKeyEvent = zend_string_init("sfKeyEvent", sizeof("sfKeyEvent") - 1, 1);
	zend_string *property_data_class_sfTextEvent = zend_string_init("sfTextEvent", sizeof("sfTextEvent") - 1, 1);
	zend_string *property_data_class_sfMouseMoveEvent = zend_string_init("sfMouseMoveEvent", sizeof("sfMouseMoveEvent") - 1, 1);
	zend_type_list *property_data_type_list = malloc(ZEND_TYPE_LIST_SIZE(4));
	property_data_type_list->num_types = 4;
	property_data_type_list->types[0] = (zend_type) ZEND_TYPE_INIT_CLASS(property_data_class_sfSizeEvent, 0, 0);
	property_data_type_list->types[1] = (zend_type) ZEND_TYPE_INIT_CLASS(property_data_class_sfKeyEvent, 0, 0);
	property_data_type_list->types[2] = (zend_type) ZEND_TYPE_INIT_CLASS(property_data_class_sfTextEvent, 0, 0);
	property_data_type_list->types[3] = (zend_type) ZEND_TYPE_INIT_CLASS(property_data_class_sfMouseMoveEvent, 0, 0);
	zend_type property_data_type = ZEND_TYPE_INIT_UNION(property_data_type_list, 0);
	zend_declare_typed_property(class_entry, property_data_name, &property_data_default_value, ZEND_ACC_PUBLIC, NULL, property_data_type);
	zend_string_release(property_data_name);

	return class_entry;
}

static zend_class_entry *register_class_sfVideoMode(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "sfVideoMode", NULL);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, 0);

	zval property_width_default_value;
	ZVAL_UNDEF(&property_width_default_value);
	zend_string *property_width_name = zend_string_init("width", sizeof("width") - 1, 1);
	zend_declare_typed_property(class_entry, property_width_name, &property_width_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_width_name);

	zval property_height_default_value;
	ZVAL_UNDEF(&property_height_default_value);
	zend_string *property_height_name = zend_string_init("height", sizeof("height") - 1, 1);
	zend_declare_typed_property(class_entry, property_height_name, &property_height_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_height_name);

	zval property_bitsPerPixel_default_value;
	ZVAL_UNDEF(&property_bitsPerPixel_default_value);
	zend_string *property_bitsPerPixel_name = zend_string_init("bitsPerPixel", sizeof("bitsPerPixel") - 1, 1);
	zend_declare_typed_property(class_entry, property_bitsPerPixel_name, &property_bitsPerPixel_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_bitsPerPixel_name);

	return class_entry;
}

static zend_class_entry *register_class_sfContextSettings(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "sfContextSettings", NULL);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, 0);

	zval property_depthBits_default_value;
	ZVAL_UNDEF(&property_depthBits_default_value);
	zend_string *property_depthBits_name = zend_string_init("depthBits", sizeof("depthBits") - 1, 1);
	zend_declare_typed_property(class_entry, property_depthBits_name, &property_depthBits_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_depthBits_name);

	zval property_stencilBits_default_value;
	ZVAL_UNDEF(&property_stencilBits_default_value);
	zend_string *property_stencilBits_name = zend_string_init("stencilBits", sizeof("stencilBits") - 1, 1);
	zend_declare_typed_property(class_entry, property_stencilBits_name, &property_stencilBits_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_stencilBits_name);

	zval property_antialiasingLevel_default_value;
	ZVAL_UNDEF(&property_antialiasingLevel_default_value);
	zend_string *property_antialiasingLevel_name = zend_string_init("antialiasingLevel", sizeof("antialiasingLevel") - 1, 1);
	zend_declare_typed_property(class_entry, property_antialiasingLevel_name, &property_antialiasingLevel_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_antialiasingLevel_name);

	zval property_majorVersion_default_value;
	ZVAL_UNDEF(&property_majorVersion_default_value);
	zend_string *property_majorVersion_name = zend_string_init("majorVersion", sizeof("majorVersion") - 1, 1);
	zend_declare_typed_property(class_entry, property_majorVersion_name, &property_majorVersion_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_majorVersion_name);

	zval property_minorVersion_default_value;
	ZVAL_UNDEF(&property_minorVersion_default_value);
	zend_string *property_minorVersion_name = zend_string_init("minorVersion", sizeof("minorVersion") - 1, 1);
	zend_declare_typed_property(class_entry, property_minorVersion_name, &property_minorVersion_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_minorVersion_name);

	zval property_attributeFlags_default_value;
	ZVAL_UNDEF(&property_attributeFlags_default_value);
	zend_string *property_attributeFlags_name = zend_string_init("attributeFlags", sizeof("attributeFlags") - 1, 1);
	zend_declare_typed_property(class_entry, property_attributeFlags_name, &property_attributeFlags_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_attributeFlags_name);

	zval property_sRgbCapable_default_value;
	ZVAL_UNDEF(&property_sRgbCapable_default_value);
	zend_string *property_sRgbCapable_name = zend_string_init("sRgbCapable", sizeof("sRgbCapable") - 1, 1);
	zend_declare_typed_property(class_entry, property_sRgbCapable_name, &property_sRgbCapable_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_BOOL));
	zend_string_release(property_sRgbCapable_name);

	return class_entry;
}

static zend_class_entry *register_class_sfWindow(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "sfWindow", NULL);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, 0);

	zval const_NONE_value;
	ZVAL_LONG(&const_NONE_value, 0);
	zend_string *const_NONE_name = zend_string_init_interned("NONE", sizeof("NONE") - 1, 1);
	zend_declare_class_constant_ex(class_entry, const_NONE_name, &const_NONE_value, ZEND_ACC_PUBLIC, NULL);
	zend_string_release(const_NONE_name);

	zval const_TITLEBAR_value;
	ZVAL_LONG(&const_TITLEBAR_value, 1 << 0);
	zend_string *const_TITLEBAR_name = zend_string_init_interned("TITLEBAR", sizeof("TITLEBAR") - 1, 1);
	zend_declare_class_constant_ex(class_entry, const_TITLEBAR_name, &const_TITLEBAR_value, ZEND_ACC_PUBLIC, NULL);
	zend_string_release(const_TITLEBAR_name);

	zval const_RESIZE_value;
	ZVAL_LONG(&const_RESIZE_value, 1 << 1);
	zend_string *const_RESIZE_name = zend_string_init_interned("RESIZE", sizeof("RESIZE") - 1, 1);
	zend_declare_class_constant_ex(class_entry, const_RESIZE_name, &const_RESIZE_value, ZEND_ACC_PUBLIC, NULL);
	zend_string_release(const_RESIZE_name);

	zval const_CLOSE_value;
	ZVAL_LONG(&const_CLOSE_value, 1 << 2);
	zend_string *const_CLOSE_name = zend_string_init_interned("CLOSE", sizeof("CLOSE") - 1, 1);
	zend_declare_class_constant_ex(class_entry, const_CLOSE_name, &const_CLOSE_value, ZEND_ACC_PUBLIC, NULL);
	zend_string_release(const_CLOSE_name);

	zval const_FULLSCREEN_value;
	ZVAL_LONG(&const_FULLSCREEN_value, 1 << 3);
	zend_string *const_FULLSCREEN_name = zend_string_init_interned("FULLSCREEN", sizeof("FULLSCREEN") - 1, 1);
	zend_declare_class_constant_ex(class_entry, const_FULLSCREEN_name, &const_FULLSCREEN_value, ZEND_ACC_PUBLIC, NULL);
	zend_string_release(const_FULLSCREEN_name);

	zval const_DEFAULT_value;
	ZVAL_LONG(&const_DEFAULT_value, 1 << 0 | 1 << 1 | 1 << 2);
	zend_string *const_DEFAULT_name = zend_string_init_interned("DEFAULT", sizeof("DEFAULT") - 1, 1);
	zend_declare_class_constant_ex(class_entry, const_DEFAULT_name, &const_DEFAULT_value, ZEND_ACC_PUBLIC, NULL);
	zend_string_release(const_DEFAULT_name);

	return class_entry;
}

static zend_class_entry *register_class_sfWindowHandle(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "sfWindowHandle", class_sfWindowHandle_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, 0);

	return class_entry;
}
