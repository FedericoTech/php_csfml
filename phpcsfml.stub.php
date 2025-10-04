<?php
/** 
 * @generate-class-entries 
 * @undocumentable
 */

enum sfEventType: int
{
    case sfEvtClosed                 = 0;  // The window requested to be closed (no data)
    case sfEvtResized                = 1;  // The window was resized (data in event.size)
    case sfEvtLostFocus              = 2;  // The window lost the focus (no data)
    case sfEvtGainedFocus            = 3;  // The window gained the focus (no data)
    case sfEvtTextEntered            = 4;  // A character was entered (data in event.text)
    case sfEvtKeyPressed             = 5;  // A key was pressed (data in event.key)
    case sfEvtKeyReleased            = 6;  // A key was released (data in event.key)
    case sfEvtMouseWheelMoved        = 7;  // The mouse wheel was scrolled (deprecated)
    case sfEvtMouseWheelScrolled     = 8;  // The mouse wheel was scrolled (data in event.mouseWheelScroll)
    case sfEvtMouseButtonPressed     = 9;  // A mouse button was pressed
    case sfEvtMouseButtonReleased    = 10; // A mouse button was released
    case sfEvtMouseMoved             = 11; // The mouse cursor moved
    case sfEvtMouseEntered           = 12; // The mouse cursor entered the window area
    case sfEvtMouseLeft              = 13; // The mouse cursor left the window area
    case sfEvtJoystickButtonPressed  = 14; // A joystick button was pressed
    case sfEvtJoystickButtonReleased = 15; // A joystick button was released
    case sfEvtJoystickMoved          = 16; // The joystick moved along an axis
    case sfEvtJoystickConnected      = 17; // A joystick was connected
    case sfEvtJoystickDisconnected   = 18; // A joystick was disconnected
    case sfEvtTouchBegan             = 19; // A touch event began
    case sfEvtTouchMoved             = 20; // A touch moved
    case sfEvtTouchEnded             = 21; // A touch event ended
    case sfEvtSensorChanged          = 22; // A sensor value changed
    case sfEvtCount                  = 23; // Keep last -- total number of event types
}

enum sfKeyCode
{
    case sfKeyUnknown;
    case sfKeyA;
    case sfKeyB;
    case sfKeyC;
    case sfKeyD;
    case sfKeyE;
    case sfKeyF;
    case sfKeyG;
    case sfKeyH;
    case sfKeyI;
    case sfKeyJ;
    case sfKeyK;
    case sfKeyL;
    case sfKeyM;
    case sfKeyN;
    case sfKeyO;
    case sfKeyP;
    case sfKeyQ;
    case sfKeyR;
    case sfKeyS;
    case sfKeyT;
    case sfKeyU;
    case sfKeyV;
    case sfKeyW;
    case sfKeyX;
    case sfKeyY;
    case sfKeyZ;
    case sfKeyNum0;
    case sfKeyNum1;
    case sfKeyNum2;
    case sfKeyNum3;
    case sfKeyNum4;
    case sfKeyNum5;
    case sfKeyNum6;
    case sfKeyNum7;
    case sfKeyNum8;
    case sfKeyNum9;
    case sfKeyEscape;
    case sfKeyLControl;
    case sfKeyLShift;
    case sfKeyLAlt;
    case sfKeyLSystem;
    case sfKeyRControl;
    case sfKeyRShift;
    case sfKeyRAlt;
    case sfKeyRSystem;
    case sfKeyMenu;
    case sfKeyLBracket;
    case sfKeyRBracket;
    case sfKeySemicolon;
    case sfKeyComma;
    case sfKeyPeriod;
    case sfKeyApostrophe;
    case sfKeySlash;
    case sfKeyBackslash;
    case sfKeyGrave;
    case sfKeyEqual;
    case sfKeyHyphen;
    case sfKeySpace;
    case sfKeyEnter;
    case sfKeyBackspace;
    case sfKeyTab;
    case sfKeyPageUp;
    case sfKeyPageDown;
    case sfKeyEnd;
    case sfKeyHome;
    case sfKeyInsert;
    case sfKeyDelete;
    case sfKeyAdd;
    case sfKeySubtract;
    case sfKeyMultiply;
    case sfKeyDivide;
    case sfKeyLeft;
    case sfKeyRight;
    case sfKeyUp;
    case sfKeyDown;
    case sfKeyNumpad0;
    case sfKeyNumpad1;
    case sfKeyNumpad2;
    case sfKeyNumpad3;
    case sfKeyNumpad4;
    case sfKeyNumpad5;
    case sfKeyNumpad6;
    case sfKeyNumpad7;
    case sfKeyNumpad8;
    case sfKeyNumpad9;
    case sfKeyF1;
    case sfKeyF2;
    case sfKeyF3;
    case sfKeyF4;
    case sfKeyF5;
    case sfKeyF6;
    case sfKeyF7;
    case sfKeyF8;
    case sfKeyF9;
    case sfKeyF10;
    case sfKeyF11;
    case sfKeyF12;
    case sfKeyF13;
    case sfKeyF14;
    case sfKeyF15;
    case sfKeyPause;

    case sfKeyCount;

    // Deprecated aliases
    case sfKeyTilde;
    case sfKeyDash;
    case sfKeyBack;
    case sfKeyBackSlash;
    case sfKeySemiColon;
    case sfKeyReturn;
    case sfKeyQuote;

    public function toInt() : int {}
}

enum sfScancode: int {
    case sfScanUnknown = -1;
    case sfScanA = 0;
    case sfScanB = 1;
    case sfScanC = 2;
    case sfScanD = 3;
    case sfScanE = 4;
    case sfScanF = 5;
    case sfScanG = 6;
    case sfScanH = 7;
    case sfScanI = 8;
    case sfScanJ = 9;
    case sfScanK = 10;
    case sfScanL = 11;
    case sfScanM = 12;
    case sfScanN = 13;
    case sfScanO = 14;
    case sfScanP = 15;
    case sfScanQ = 16;
    case sfScanR = 17;
    case sfScanS = 18;
    case sfScanT = 19;
    case sfScanU = 20;
    case sfScanV = 21;
    case sfScanW = 22;
    case sfScanX = 23;
    case sfScanY = 24;
    case sfScanZ = 25;
    case sfScanNum1 = 26;
    case sfScanNum2 = 27;
    case sfScanNum3 = 28;
    case sfScanNum4 = 29;
    case sfScanNum5 = 30;
    case sfScanNum6 = 31;
    case sfScanNum7 = 32;
    case sfScanNum8 = 33;
    case sfScanNum9 = 34;
    case sfScanNum0 = 35;
    case sfScanEnter = 36;
    case sfScanEscape = 37;
    case sfScanBackspace = 38;
    case sfScanTab = 39;
    case sfScanSpace = 40;
    case sfScanHyphen = 41;
    case sfScanEqual = 42;
    case sfScanLBracket = 43;
    case sfScanRBracket = 44;
    case sfScanBackslash = 45;
    case sfScanSemicolon = 46;
    case sfScanApostrophe = 47;
    case sfScanGrave = 48;
    case sfScanComma = 49;
    case sfScanPeriod = 50;
    case sfScanSlash = 51;
    case sfScanF1 = 52;
    case sfScanF2 = 53;
    case sfScanF3 = 54;
    case sfScanF4 = 55;
    case sfScanF5 = 56;
    case sfScanF6 = 57;
    case sfScanF7 = 58;
    case sfScanF8 = 59;
    case sfScanF9 = 60;
    case sfScanF10 = 61;
    case sfScanF11 = 62;
    case sfScanF12 = 63;
    case sfScanF13 = 64;
    case sfScanF14 = 65;
    case sfScanF15 = 66;
    case sfScanF16 = 67;
    case sfScanF17 = 68;
    case sfScanF18 = 69;
    case sfScanF19 = 70;
    case sfScanF20 = 71;
    case sfScanF21 = 72;
    case sfScanF22 = 73;
    case sfScanF23 = 74;
    case sfScanF24 = 75;
    case sfScanCapsLock = 76;
    case sfScanPrintScreen = 77;
    case sfScanScrollLock = 78;
    case sfScanPause = 79;
    case sfScanInsert = 80;
    case sfScanHome = 81;
    case sfScanPageUp = 82;
    case sfScanDelete = 83;
    case sfScanEnd = 84;
    case sfScanPageDown = 85;
    case sfScanRight = 86;
    case sfScanLeft = 87;
    case sfScanDown = 88;
    case sfScanUp = 89;
    case sfScanNumLock = 90;
    case sfScanNumpadDivide = 91;
    case sfScanNumpadMultiply = 92;
    case sfScanNumpadMinus = 93;
    case sfScanNumpadPlus = 94;
    case sfScanNumpadEqual = 95;
    case sfScanNumpadEnter = 96;
    case sfScanNumpadDecimal = 97;
    case sfScanNumpad1 = 98;
    case sfScanNumpad2 = 99;
    case sfScanNumpad3 = 100;
    case sfScanNumpad4 = 101;
    case sfScanNumpad5 = 102;
    case sfScanNumpad6 = 103;
    case sfScanNumpad7 = 104;
    case sfScanNumpad8 = 105;
    case sfScanNumpad9 = 106;
    case sfScanNumpad0 = 107;
    case sfScanNonUsBackslash = 108;
    case sfScanApplication = 109;
    case sfScanExecute = 110;
    case sfScanModeChange = 111;
    case sfScanHelp = 112;
    case sfScanMenu = 113;
    case sfScanSelect = 114;
    case sfScanRedo = 115;
    case sfScanUndo = 116;
    case sfScanCut = 117;
    case sfScanCopy = 118;
    case sfScanPaste = 119;
    case sfScanVolumeMute = 120;
    case sfScanVolumeUp = 121;
    case sfScanVolumeDown = 122;
    case sfScanMediaPlayPause = 123;
    case sfScanMediaStop = 124;
    case sfScanMediaNextTrack = 125;
    case sfScanMediaPreviousTrack = 126;
    case sfScanLControl = 127;
    case sfScanLShift = 128;
    case sfScanLAlt = 129;
    case sfScanLSystem = 130;
    case sfScanRControl = 131;
    case sfScanRShift = 132;
    case sfScanRAlt = 133;
    case sfScanRSystem = 134;
    case sfScanBack = 135;
    case sfScanForward = 136;
    case sfScanRefresh = 137;
    case sfScanStop = 138;
    case sfScanSearch = 139;
    case sfScanFavorites = 140;
    case sfScanHomePage = 141;
    case sfScanLaunchApplication1 = 142;
    case sfScanLaunchApplication2 = 143;
    case sfScanLaunchMail = 144;
    case sfScanLaunchMediaSelect = 145;
    case sfScancodeCount = 146;
}


#ifdef _DEBUG
function sfEnumToIntTest (UnitEnum $enum): int {}

function sfIntToEnumTest (int $value, string $enumClass): UnitEnum {}
#endif

class sfSizeEvent {
    public sfEventType $type;
    public int $width;
    public int $height;
};

#ifdef _DEBUG
function testSizeEvent(sfSizeEvent $se) : void {}
#endif

class sfKeyEvent {
    public sfEventType $type;
    public sfKeyCode $code;
    public sfScancode $scancode;
    public bool $alt;
    public bool $control;
    public bool $shift;
    public bool $system;
};

#ifdef _DEBUG
function testKeyEvent(sfKeyEvent $se) : void {}
#endif

class sfTextEvent {
    public sfEventType $type;
    public int $unicode;
};

class sfMouseMoveEvent {
    public sfEventType $type;
    public int $x;
    public int $y;
};

class sfEvent {
    public sfEventType $type;

    public sfSizeEvent|sfKeyEvent|sfTextEvent|sfMouseMoveEvent
    /*

    \sf\Event\MouseButtonEvent|\sf\Event\MouseWheelEvent|
    \sf\Event\MouseWheelScrollEvent|\sf\Event\JoystickConnectEvent|\sf\Event\JoystickMoveEvent|
    \sf\Event\JoystickButtonEvent|\sf\Event\TouchEvent|\sf\Event\SensorEvent|null
    */
        $data;
}

class sfVideoMode {
	public int $width;
	public int $height;
	public int $bitsPerPixel;
}

#ifdef _DEBUG
function testVideoMode(sfVideoMode $vm) : void {}
#endif

function sfVideoMode_getDesktopMode() : sfVideoMode {}

//CSFML_WINDOW_API const sfVideoMode* sfVideoMode_getFullscreenModes(size_t* count);

function sfVideoMode_isValid(sfVideoMode $vm) : bool {}

class sfContextSettings {
    public int $depthBits;         ///< Bits of the depth buffer
    public int $stencilBits;       ///< Bits of the stencil buffer
    public int $antialiasingLevel; ///< Level of antialiasing
    public int $majorVersion;      ///< Major number of the context version to create
    public int $minorVersion;      ///< Minor number of the context version to create
    public int $attributeFlags;    ///< The attribute flags to create the context with
    public bool $sRgbCapable;       ///< Whether the context framebuffer is sRGB capable
}

#ifdef _DEBUG
function testContextSettings(sfContextSettings $cs) : void {}
#endif

class sfWindow {
    /** @var int */
    public const NONE        = 0;
    /** @var int */
    public const TITLEBAR    = 1 << 0;
    /** @var int */
    public const RESIZE      = 1 << 1;
    /** @var int */
    public const CLOSE       = 1 << 2;
    /** @var int */
    public const FULLSCREEN  = 1 << 3;
    /** @var int */
    public const DEFAULT     = sfWindow::TITLEBAR | sfWindow::RESIZE | sfWindow::CLOSE;
}

class sfWindowHandle {
    public function getRawHandle(): int {}
}

function sfWindow_create(sfVideoMode $mode, string $title, int $style, sfContextSettings $settings) : sfWindow {};

function sfWindow_createUnicode(sfVideoMode $mode, string $title, int $style, sfContextSettings $settings) : sfWindow {};

// CSFML_WINDOW_API sfWindow* sfWindow_createFromHandle(sfWindowHandle handle, const sfContextSettings* settings);

function sfWindow_destroy(sfWindow $window) : void {};

function sfWindow_close(sfWindow $window) : void {}

function sfWindow_isOpen(sfWindow $window) : bool {}

//CSFML_WINDOW_API sfContextSettings sfWindow_getSettings(const sfWindow* window);

function sfWindow_pollEvent(sfWindow $window, sfEvent $event) : bool {};

//CSFML_WINDOW_API sfBool sfWindow_waitEvent(sfWindow* window, sfEvent* event);

//CSFML_WINDOW_API sfVector2i sfWindow_getPosition(const sfWindow* window);

//CSFML_WINDOW_API void sfWindow_setPosition(sfWindow* window, sfVector2i position);

//CSFML_WINDOW_API sfVector2u sfWindow_getSize(const sfWindow* window);

//CSFML_WINDOW_API void sfWindow_setSize(sfWindow* window, sfVector2u size);

function sfWindow_setTitle(sfWindow $indow, string $title) : void {};

//CSFML_WINDOW_API void sfWindow_setUnicodeTitle(sfWindow* window, const sfUint32* title);

//CSFML_WINDOW_API void sfWindow_setIcon(sfWindow* window, unsigned int width, unsigned int height, const sfUint8* pixels);

//CSFML_WINDOW_API void sfWindow_setVisible(sfWindow* window, sfBool visible);

//CSFML_WINDOW_API void sfWindow_setVerticalSyncEnabled(sfWindow* window, sfBool enabled);

//CSFML_WINDOW_API void sfWindow_setMouseCursorVisible(sfWindow* window, sfBool visible);

//CSFML_WINDOW_API void sfWindow_setMouseCursorVisible(sfWindow* window, sfBool visible);

//CSFML_WINDOW_API void sfWindow_setMouseCursorGrabbed(sfWindow* window, sfBool grabbed);

//CSFML_WINDOW_API void sfWindow_setMouseCursor(sfWindow* window, const sfCursor* cursor);

//CSFML_WINDOW_API void sfWindow_setKeyRepeatEnabled(sfWindow* window, sfBool enabled);

//CSFML_WINDOW_API void sfWindow_setFramerateLimit(sfWindow* window, unsigned int limit);

//CSFML_WINDOW_API void sfWindow_setJoystickThreshold(sfWindow* window, float threshold);

//CSFML_WINDOW_API sfBool sfWindow_setActive(sfWindow* window, sfBool active);

//CSFML_WINDOW_API void sfWindow_requestFocus(sfWindow* window);

//CSFML_WINDOW_API sfBool sfWindow_hasFocus(const sfWindow* window);

//CSFML_WINDOW_API void sfWindow_display(sfWindow* window);

function sfWindow_getSystemHandle(sfWindow $window) : sfWindowHandle {}

//CSFML_WINDOW_API sfBool sfWindow_createVulkanSurface(sfWindow* window, const VkInstance* instance, VkSurfaceKHR* surface, const VkAllocationCallbacks* allocator);


function sfKeyboard_isKeyPressed(sfKeyCode $key) : bool {};