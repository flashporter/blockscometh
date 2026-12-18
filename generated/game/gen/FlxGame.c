/* org/flixel/FlxGame.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */
static As3DynSite _dx5; /* a dynamic access's site */
static As3DynSite _dx6; /* a dynamic access's site */
static As3DynSite _dx7; /* a dynamic access's site */
static As3DynSite _dx8; /* a dynamic access's site */
static As3DynSite _dx9; /* a dynamic access's site */
static As3DynSite _dx10; /* a dynamic access's site */
static As3DynSite _dx11; /* a dynamic access's site */

static const GameVT FlxGame_gvt = {
	.DisplayObject_contentRect = (void *)Sprite_contentRect,
	.DisplayObject_contentBox = (void *)DisplayObject_contentBox,
	.DisplayObject_renderContent = (void *)Sprite_renderContent,
	.DisplayObject_sigOf = (void *)Sprite_sigOf,
	.EventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.EventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.EventDispatcher_eventParent = (void *)DisplayObject_eventParent,
	.DisplayObject_addBounds = (void *)DisplayObjectContainer_addBounds,
	.DisplayObject_get_width = (void *)DisplayObject_get_width,
	.DisplayObject_set_width = (void *)DisplayObject_set_width,
	.DisplayObject_get_height = (void *)DisplayObject_get_height,
	.DisplayObject_set_height = (void *)DisplayObject_set_height,
	.DisplayObject_contentHitTest = (void *)Sprite_contentHitTest,
	.DisplayObject_hitTestLocal = (void *)DisplayObjectContainer_hitTestLocal,
	.DisplayObject_hitTestPoint = (void *)DisplayObjectContainer_hitTestPoint,
	.DisplayObject_renderTree = (void *)DisplayObjectContainer_renderTree,
	.DisplayObject_contentCacheKey = (void *)Sprite_contentCacheKey,
	.DisplayObject_pixelContent = (void *)Sprite_pixelContent,
	.DisplayObject_contentRecordable = (void *)Sprite_contentRecordable,
	.DisplayObject_drawContent = (void *)Sprite_drawContent,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.IEventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
};
static const As3GcRef FlxGame_gcRefs[] = {
	{(uint16_t)offsetof(FlxGame, _listeners), 1},
	{(uint16_t)offsetof(FlxGame, _dispatchTarget), 1},
	{(uint16_t)offsetof(FlxGame, name), 0},
	{(uint16_t)offsetof(FlxGame, _mask), 0},
	{(uint16_t)offsetof(FlxGame, _maskOwner), 0},
	{(uint16_t)offsetof(FlxGame, _parent), 0},
	{(uint16_t)offsetof(FlxGame, loadedBy), 0},
	{(uint16_t)offsetof(FlxGame, blendMode), 0},
	{(uint16_t)offsetof(FlxGame, filters), 0},
	{(uint16_t)offsetof(FlxGame, scrollRect), 0},
	{(uint16_t)offsetof(FlxGame, opaqueBackground), 1},
	{(uint16_t)offsetof(FlxGame, accessibilityProperties), 1},
	{(uint16_t)offsetof(FlxGame, scale9Grid), 0},
	{(uint16_t)offsetof(FlxGame, _clipBd), 0},
	{(uint16_t)offsetof(FlxGame, _filterBd), 0},
	{(uint16_t)offsetof(FlxGame, _cacheBd), 0},
	{(uint16_t)offsetof(FlxGame, _ct), 0},
	{(uint16_t)offsetof(FlxGame, focusRect), 1},
	{(uint16_t)offsetof(FlxGame, contextMenu), 1},
	{(uint16_t)offsetof(FlxGame, _children), 0},
	{(uint16_t)offsetof(FlxGame, hitArea), 0},
	{(uint16_t)offsetof(FlxGame, soundTransform), 1},
	{(uint16_t)offsetof(FlxGame, _graphics), 0},
	{(uint16_t)offsetof(FlxGame, SndFlixel), 0},
	{(uint16_t)offsetof(FlxGame, _screen), 0},
	{(uint16_t)offsetof(FlxGame, _state), 0},
	{(uint16_t)offsetof(FlxGame, SndBeep), 0},
	{(uint16_t)offsetof(FlxGame, _console), 0},
	{(uint16_t)offsetof(FlxGame, _soundTrayBars), 0},
	{(uint16_t)offsetof(FlxGame, _iState), 0},
	{(uint16_t)offsetof(FlxGame, junk), 0},
	{(uint16_t)offsetof(FlxGame, _zeroPoint), 0},
	{(uint16_t)offsetof(FlxGame, _buffer), 0},
	{(uint16_t)offsetof(FlxGame, _soundTray), 0},
	{(uint16_t)offsetof(FlxGame, _frame), 0},
	{(uint16_t)offsetof(FlxGame, pause), 0},
};
const As3Class FlxGame_class = {
	"FlxGame", &Sprite_class, NULL,
	.gvt = &FlxGame_gvt,
	.gcRefs = FlxGame_gcRefs,
	.gcRefCount = 36,
};

FlxGame *FlxGame_new(uint32_t param1, uint32_t param2, const void *param3, uint32_t param4)
{
	if (!FlxGame_inited)
		FlxGame_static_init();
	FlxGame *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxGame_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	self->_elapsed = NAN;
	AS3_STORE_FIELD(const char *, self, self->junk, "FlxGame_junk");
	self->_soundTrayTimer = NAN;
	FlxGame_ctor(self, param1, param2, param3, param4);
	return self;
}

void FlxGame_ctor(FlxGame *self, uint32_t param1, uint32_t param2, const void *param3, uint32_t param4)
{
	AS3_STORE_FIELD(const void *, self, self->SndFlixel, &FlxGame_SndFlixel_class);
	AS3_STORE_FIELD(const void *, self, self->SndBeep, &FlxGame_SndBeep_class);
	SUPER(Sprite_ctor((Sprite *)self));
	Mouse_hide();
	self->_zoom = param4;
	FlxState_bgColor = 4278190080u;
	FlxG_setGameData(self, param1, param2, param4);
	self->_elapsed = 0;
	self->_total = 0;
	AS3_STORE_FIELD(FlxGroup *, self, self->pause, (FlxGroup *)FlxPause_new());
	AS3_STORE_FIELD(FlxState *, self, self->_state, NULL);
	AS3_STORE_FIELD(const void *, self, self->_iState, param3);
	AS3_STORE_FIELD(Point *, self, self->_zeroPoint, Point_alloc(0, 0));
	self->useDefaultHotKeys = true;
	AS3_STORE_FIELD(const void *, self, self->_frame, NULL);
	self->_gameXOffset = 0;
	self->_gameYOffset = 0;
	self->_paused = false;
	self->_created = false;
	V_EventDispatcher_addEventListener(self, Event_ENTER_FRAME, any_fn(self, (void *)FlxGame_create), false, 0, false);
}

void FlxGame_pauseGame(FlxGame *self)
{
	AS3_SELF(self);
	if ((self->x != 0) || (self->y != 0)) {
		self->x = 0;
		self->y = 0;
	}
	Mouse_show();
	self->_paused = true;
	AS3_NN(Stage *, DisplayObject_get_stage((DisplayObject *)self))->frameRate = (Number)(self->_frameratePaused);
}

void FlxGame_unpauseGame(FlxGame *self)
{
	AS3_SELF(self);
	if (!(AS3_NN(FlxPanel *, FlxG_panel)->visible)) {
		Mouse_hide();
	}
	FlxG_resetInput();
	self->_paused = false;
	AS3_NN(Stage *, DisplayObject_get_stage((DisplayObject *)self))->frameRate = (Number)(self->_framerate);
}

void FlxGame_onFocus(FlxGame *self, Event *param1)
{
	AS3_SELF(self);
	if (FlxG_get_pause()) {
		FlxG_set_pause(false);
	}
}

void FlxGame_onKeyUp(FlxGame *self, KeyboardEvent *param1)
{
	int32_t _loc2_ = 0;
	const char *_loc3_ = NULL;
	AS3_SELF(self);
	_loc2_ = 0;
	_loc3_ = NULL;
	if (((int64_t)(AS3_NN(KeyboardEvent *, param1)->keyCode) == (int64_t)192) || ((int64_t)(AS3_NN(KeyboardEvent *, param1)->keyCode) == (int64_t)220)) {
		FlxConsole_toggle((FlxConsole *)self->_console);
		return;
	}
	if (self->useDefaultHotKeys) {
		_loc2_ = (int32_t)(AS3_NN(KeyboardEvent *, param1)->keyCode);
		_loc3_ = as3_fromCharCode((int32_t)(AS3_NN(KeyboardEvent *, param1)->charCode));
		switch (_loc2_) {
		case 48:
		case 96:
			FlxG_set_mute(!(FlxG_get_mute()));
			FlxGame_showSoundTray((FlxGame *)self, false);
			return;
		case 109:
		case 189:
			FlxG_set_mute(false);
			FlxG_set_volume((FlxG_get_volume() - 0.1));
			FlxGame_showSoundTray((FlxGame *)self, false);
			return;
		case 107:
		case 187:
			FlxG_set_mute(false);
			FlxG_set_volume((FlxG_get_volume() + 0.1));
			FlxGame_showSoundTray((FlxGame *)self, false);
			return;
		case 80:
			FlxG_set_pause(!(FlxG_get_pause()));
			;
		}
	}
	FlxKeyboard_handleKeyUp((FlxKeyboard *)FlxG_keys, param1);
}

void FlxGame_switchState(FlxGame *self, FlxState *param1)
{
	FlxState *_t1;
	AS3_SELF(self);
	FlxPanel_hide((FlxPanel *)FlxG_panel);
	FlxG_unfollow();
	FlxG_resetInput();
	FlxG_destroySounds(false);
	FlxFlash_stop((FlxFlash *)FlxG_flash);
	FlxFade_stop((FlxFade *)FlxG_fade);
	FlxQuake_stop((FlxQuake *)FlxG_quake);
	AS3_NN(Sprite *, self->_screen)->x = 0;
	AS3_NN(Sprite *, self->_screen)->y = 0;
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self->_screen, (DisplayObject *)param1);
	if (self->_state != NULL) {
		FlxState_destroy((FlxState *)self->_state);
		DisplayObjectContainer_swapChildren((DisplayObjectContainer *)self->_screen, (DisplayObject *)param1, (DisplayObject *)self->_state);
		DisplayObjectContainer_removeChild((DisplayObjectContainer *)self->_screen, (DisplayObject *)self->_state);
	}
	AS3_STORE_FIELD(FlxState *, self, self->_state, param1);
	_t1 = self->_state, AS3_NN(FlxState *, _t1)->scaleX = (AS3_NN(FlxState *, self->_state)->scaleY = (Number)(self->_zoom));
	V_FlxState_create(self->_state);
}

void FlxGame_update(FlxGame *self, Event *param1)
{
	uint32_t _loc3_ = 0;
	FlxSave *_loc4_ = NULL;
	uint32_t _loc2_ = 0;
	uint32_t _loc5_ = 0;
	uint32_t _loc6_ = 0;
	Any _t1;
	AS3_SELF(self);
	_loc3_ = 0;
	_loc4_ = NULL;
	_loc2_ = AS3_UINT(as3_getTimer());
	_loc5_ = (uint32_t)(((int64_t)_loc2_ - self->_total));
	self->_elapsed = ((Number)_loc5_ / 1000);
	FlxMonitor_add((FlxMonitor *)(AS3_NN(FlxConsole *, self->_console)->mtrTotal), (Number)(_loc5_));
	self->_total = _loc2_;
	FlxG_elapsed = self->_elapsed;
	if (FlxG_elapsed > FlxG_maxElapsed) {
		FlxG_elapsed = FlxG_maxElapsed;
	}
	FlxG_elapsed *= FlxG_timeScale;
	if (self->_soundTray != NULL) {
		if (self->_soundTrayTimer > 0) {
			self->_soundTrayTimer -= self->_elapsed;
		} else if (AS3_NN(Sprite *, self->_soundTray)->y > (-(V_DisplayObject_get_height(self->_soundTray)))) {
			AS3_NN(Sprite *, self->_soundTray)->y -= ((self->_elapsed * FlxG_height) * 2);
			if (AS3_NN(Sprite *, self->_soundTray)->y <= (-(V_DisplayObject_get_height(self->_soundTray)))) {
				AS3_NN(Sprite *, self->_soundTray)->visible = false;
				_loc4_ = FlxSave_new();
				if (FlxSave_bind((FlxSave *)_loc4_, "flixel")) {
					if (any_is_null(dyn_get_site(&_dx1, NULL, AS3_NN(FlxSave *, _loc4_)->data, "sound"))) {
						_t1 = AS3_NN(FlxSave *, _loc4_)->data, dyn_set_site(&_dx2, NULL, _t1, "sound", any_obj(Dict_new()));
					}
					dyn_set_site(&_dx3, NULL, AS3_NN(FlxSave *, _loc4_)->data, "mute", any_bool(FlxG_get_mute()));
					dyn_set_site(&_dx4, NULL, AS3_NN(FlxSave *, _loc4_)->data, "volume", any_num(FlxG_get_volume()));
					FlxSave_forceSave((FlxSave *)_loc4_, 0);
				}
			}
		}
	}
	V_FlxObject_update(FlxG_panel);
	if (AS3_NN(FlxConsole *, self->_console)->visible) {
		FlxConsole_update((FlxConsole *)self->_console);
	}
	FlxObject__refreshBounds = false;
	FlxG_updateInput();
	FlxG_updateSounds();
	if (self->_paused) {
		V_FlxObject_update(self->pause);
	} else {
		FlxG_doFollow();
		V_FlxState_update(self->_state);
		if (AS3_NN(FlxFlash *, FlxG_flash)->exists) {
			V_FlxObject_update(FlxG_flash);
		}
		if (AS3_NN(FlxFade *, FlxG_fade)->exists) {
			V_FlxObject_update(FlxG_fade);
		}
		FlxQuake_update((FlxQuake *)FlxG_quake);
		AS3_NN(Sprite *, self->_screen)->x = AS3_NN(FlxQuake *, FlxG_quake)->x;
		AS3_NN(Sprite *, self->_screen)->y = AS3_NN(FlxQuake *, FlxG_quake)->y;
	}
	_loc6_ = AS3_UINT(as3_getTimer());
	FlxMonitor_add((FlxMonitor *)(AS3_NN(FlxConsole *, self->_console)->mtrUpdate), (Number)(((int64_t)_loc6_ - _loc2_)));
	BitmapData_lock((BitmapData *)FlxG_buffer);
	FlxState_preProcess((FlxState *)self->_state);
	V_FlxState_render(self->_state);
	if (AS3_NN(FlxFlash *, FlxG_flash)->exists) {
		V_FlxObject_render(FlxG_flash);
	}
	if (AS3_NN(FlxFade *, FlxG_fade)->exists) {
		V_FlxObject_render(FlxG_fade);
	}
	if (AS3_NN(FlxPanel *, FlxG_panel)->visible) {
		V_FlxObject_render(FlxG_panel);
	}
	if (AS3_NN(FlxMouse *, FlxG_mouse)->cursor != NULL) {
		if (AS3_NN(FlxSprite *, AS3_NN(FlxMouse *, FlxG_mouse)->cursor)->active) {
			V_FlxObject_update(AS3_NN(FlxMouse *, FlxG_mouse)->cursor);
		}
		if (AS3_NN(FlxSprite *, AS3_NN(FlxMouse *, FlxG_mouse)->cursor)->visible) {
			V_FlxObject_render(AS3_NN(FlxMouse *, FlxG_mouse)->cursor);
		}
	}
	FlxState_postProcess((FlxState *)self->_state);
	if (self->_paused) {
		V_FlxObject_render(self->pause);
	}
	BitmapData_unlock((BitmapData *)FlxG_buffer, NULL);
	FlxMonitor_add((FlxMonitor *)(AS3_NN(FlxConsole *, self->_console)->mtrRender), (Number)(((int64_t)(as3_getTimer()) - _loc6_)));
}

FlxGame *FlxGame_addFrame(FlxGame *self, const void *param1, uint32_t param2, uint32_t param3)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(const void *, self, self->_frame, param1);
	self->_gameXOffset = (int32_t)(param2);
	self->_gameYOffset = (int32_t)(param3);
	return self;
	return NULL;
}

void FlxGame_showSoundTray(FlxGame *self, bool param1)
{
	uint32_t _loc2_ = 0;
	uint32_t _loc3_ = 0;
	AS3_SELF(self);
	if (!param1) {
		FlxG_play(self->SndBeep, 1, false);
	}
	self->_soundTrayTimer = 1;
	AS3_NN(Sprite *, self->_soundTray)->y = ((Number)self->_gameYOffset * self->_zoom);
	AS3_NN(Sprite *, self->_soundTray)->visible = true;
	_loc2_ = AS3_UINT(Math_round((FlxG_get_volume() * 10)));
	if (FlxG_get_mute()) {
		_loc2_ = 0;
	}
	_loc3_ = 0;
	while (_loc3_ < List_length(AS3_NN(As3List *, self->_soundTrayBars))) {
		if (_loc3_ < _loc2_) {
			dyn_set_site(&_dx5, NULL, List_getU(self->_soundTrayBars, _loc3_), "alpha", any_num(1));
		} else {
			dyn_set_site(&_dx6, NULL, List_getU(self->_soundTrayBars, _loc3_), "alpha", any_num(0.5));
		}
		_loc3_++;
	}
}

void FlxGame_create(FlxGame *self, Event *param1)
{
	uint32_t _loc2_ = 0;
	FlxSave *_loc3_ = NULL;
	Bitmap *_loc10_ = NULL;
	Bitmap *_loc4_ = NULL;
	const char *_loc5_ = NULL;
	const char *_loc6_ = NULL;
	TextField *_loc7_ = NULL;
	uint32_t _loc8_ = 0;
	uint32_t _loc9_ = 0;
	Bitmap *_t1;
	TextField *_t2;
	TextFormat *_t3;
	AS3_SELF(self);
	_loc2_ = 0;
	_loc3_ = NULL;
	_loc10_ = NULL;
	if (DisplayObject_get_root((DisplayObject *)self) == NULL) {
		return;
	}
	AS3_STORE_WB(const char *, AS3_NN(Stage *, DisplayObject_get_stage((DisplayObject *)self))->scaleMode, StageScaleMode_NO_SCALE);
	AS3_STORE_WB(const char *, AS3_NN(Stage *, DisplayObject_get_stage((DisplayObject *)self))->align, StageAlign_TOP_LEFT);
	AS3_NN(Stage *, DisplayObject_get_stage((DisplayObject *)self))->frameRate = (Number)(self->_framerate);
	AS3_STORE_FIELD(Sprite *, self, self->_screen, Sprite_new());
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)self->_screen);
	_loc4_ = Bitmap_new(BitmapData_new((int32_t)(FlxG_width), (int32_t)(FlxG_height), true, FlxState_bgColor), "auto", false);
	AS3_NN(Bitmap *, _loc4_)->x = self->_gameXOffset;
	AS3_NN(Bitmap *, _loc4_)->y = self->_gameYOffset;
	_t1 = _loc4_, AS3_NN(Bitmap *, _t1)->scaleX = (AS3_NN(Bitmap *, _loc4_)->scaleY = (Number)(self->_zoom));
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self->_screen, (DisplayObject *)_loc4_);
	FlxG_buffer = AS3_NN(Bitmap *, _loc4_)->bitmapData;
	AS3_STORE_FIELD(FlxConsole *, self, self->_console, FlxConsole_new(AS3_UINT(self->_gameXOffset), AS3_UINT(self->_gameYOffset), self->_zoom));
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)self->_console);
	_loc5_ = AS3_CAT(FlxG_LIBRARY_NAME, " v", as3_num_str(FlxG_LIBRARY_MAJOR_VERSION), ".", as3_num_str(FlxG_LIBRARY_MINOR_VERSION));
	if (FlxG_debug) {
		_loc5_ = AS3_CAT(_loc5_, " [debug]");
	} else {
		_loc5_ = AS3_CAT(_loc5_, " [release]");
	}
	_loc6_ = "";
	_loc2_ = 0;
	while ((int64_t)_loc2_ < (int64_t)((int64_t)(as3_strlen(AS3_NN(const char *, _loc5_))) + 32)) {
		_loc6_ = AS3_CAT(_loc6_, "-");
		_loc2_++;
	}
	FlxG_log(any_str(_loc5_));
	FlxG_log(any_str(_loc6_));
	V_EventDispatcher_addEventListener(DisplayObject_get_stage((DisplayObject *)self), KeyboardEvent_KEY_DOWN, any_fn(FlxG_keys, (void *)FlxKeyboard_handleKeyDown), false, 0, false);
	V_EventDispatcher_addEventListener(DisplayObject_get_stage((DisplayObject *)self), KeyboardEvent_KEY_UP, any_fn(self, (void *)FlxGame_onKeyUp), false, 0, false);
	V_EventDispatcher_addEventListener(DisplayObject_get_stage((DisplayObject *)self), MouseEvent_MOUSE_DOWN, any_fn(FlxG_mouse, (void *)FlxMouse_handleMouseDown), false, 0, false);
	V_EventDispatcher_addEventListener(DisplayObject_get_stage((DisplayObject *)self), MouseEvent_MOUSE_UP, any_fn(FlxG_mouse, (void *)FlxMouse_handleMouseUp), false, 0, false);
	V_EventDispatcher_addEventListener(DisplayObject_get_stage((DisplayObject *)self), MouseEvent_MOUSE_OUT, any_fn(FlxG_mouse, (void *)FlxMouse_handleMouseOut), false, 0, false);
	V_EventDispatcher_addEventListener(DisplayObject_get_stage((DisplayObject *)self), MouseEvent_MOUSE_OVER, any_fn(FlxG_mouse, (void *)FlxMouse_handleMouseOver), false, 0, false);
	V_EventDispatcher_addEventListener(DisplayObject_get_stage((DisplayObject *)self), Event_DEACTIVATE, any_fn(self, (void *)FlxGame_onFocusLost), false, 0, false);
	V_EventDispatcher_addEventListener(DisplayObject_get_stage((DisplayObject *)self), Event_ACTIVATE, any_fn(self, (void *)FlxGame_onFocus), false, 0, false);
	AS3_STORE_FIELD(Sprite *, self, self->_soundTray, Sprite_new());
	AS3_NN(Sprite *, self->_soundTray)->visible = false;
	AS3_NN(Sprite *, self->_soundTray)->scaleX = 2;
	AS3_NN(Sprite *, self->_soundTray)->scaleY = 2;
	_loc4_ = Bitmap_new(BitmapData_new(80, 30, true, 2130706432), "auto", false);
	AS3_NN(Sprite *, self->_soundTray)->x = ((((self->_gameXOffset + ((Number)FlxG_width / 2))) * self->_zoom) - (((Number)(V_DisplayObject_get_width(_loc4_)) / 2) * AS3_NN(Sprite *, self->_soundTray)->scaleX));
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self->_soundTray, (DisplayObject *)_loc4_);
	_loc7_ = TextField_new();
	V_DisplayObject_set_width(_loc7_, V_DisplayObject_get_width(_loc4_));
	V_DisplayObject_set_height(_loc7_, V_DisplayObject_get_height(_loc4_));
	TextField_set_multiline(_loc7_, true);
	TextField_set_wordWrap(_loc7_, true);
	AS3_NN(TextField *, _loc7_)->selectable = false;
	AS3_NN(TextField *, _loc7_)->embedFonts = true;
	AS3_STORE_FIELD(const char *, AS3_NN(TextField *, _loc7_), AS3_NN(TextField *, _loc7_)->antiAliasType, AntiAliasType_NORMAL);
	AS3_STORE_FIELD(const char *, AS3_NN(TextField *, _loc7_), AS3_NN(TextField *, _loc7_)->gridFitType, GridFitType_PIXEL);
	_t2 = _loc7_, TextField_set_defaultTextFormat(_t2, (_t3 = TextFormat_new("system", any_num(8), any_num(16777215), any_obj(NULL), any_obj(NULL), any_obj(NULL), NULL, NULL, "center", any_obj(NULL), any_obj(NULL), any_obj(NULL), any_obj(NULL))));
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self->_soundTray, (DisplayObject *)_loc7_);
	TextField_set_text(_loc7_, "VOLUME");
	AS3_NN(TextField *, _loc7_)->y = 16;
	_loc8_ = 10;
	_loc9_ = 14;
	AS3_STORE_FIELD(As3List *, self, self->_soundTrayBars, List_new());
	_loc2_ = 0;
	while ((int64_t)_loc2_ < (int64_t)10) {
		_loc4_ = Bitmap_new(BitmapData_new(4, (int32_t)(uint32_t)(((int64_t)_loc2_ + 1)), false, 16777215), "auto", false);
		AS3_NN(Bitmap *, _loc4_)->x = (Number)(_loc8_);
		AS3_NN(Bitmap *, _loc4_)->y = (Number)(_loc9_);
		List_push(AS3_NN(As3List *, self->_soundTrayBars), any_obj(DisplayObjectContainer_addChild((DisplayObjectContainer *)self->_soundTray, (DisplayObject *)_loc4_)));
		_loc8_ = (uint32_t)(((int64_t)_loc8_ + 6));
		_loc9_--;
		_loc2_++;
	}
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)self->_soundTray);
	if (self->_frame != NULL) {
		_loc10_ = AS3_ANY_TO(Bitmap *, as3_newv(self->_frame, 0, NULL), &Bitmap_class);
		AS3_NN(Bitmap *, _loc10_)->scaleX = (Number)(self->_zoom);
		AS3_NN(Bitmap *, _loc10_)->scaleY = (Number)(self->_zoom);
		DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)_loc10_);
	}
	_loc3_ = FlxSave_new();
	if (FlxSave_bind((FlxSave *)_loc3_, "flixel") && !any_is_null(dyn_get_site(&_dx7, NULL, AS3_NN(FlxSave *, _loc3_)->data, "sound"))) {
		if (!any_is_null(dyn_get_site(&_dx8, NULL, AS3_NN(FlxSave *, _loc3_)->data, "volume"))) {
			FlxG_set_volume(any_to_num(dyn_get_site(&_dx9, NULL, AS3_NN(FlxSave *, _loc3_)->data, "volume")));
		}
		if (!any_is_null(dyn_get_site(&_dx10, NULL, AS3_NN(FlxSave *, _loc3_)->data, "mute"))) {
			FlxG_set_mute(dyn_bool_site(&_dx11, NULL, AS3_NN(FlxSave *, _loc3_)->data, "mute"));
		}
		FlxGame_showSoundTray((FlxGame *)self, true);
	}
	FlxGame_switchState((FlxGame *)self, AS3_ANY_TO(FlxState *, as3_newv(self->_iState, 0, NULL), &FlxState_class));
	FlxSprite_unsafeBind((FlxSprite *)FlxState_screen, FlxG_buffer);
	V_EventDispatcher_removeEventListener(self, Event_ENTER_FRAME, any_fn(self, (void *)FlxGame_create), false);
	V_EventDispatcher_addEventListener(self, Event_ENTER_FRAME, any_fn(self, (void *)FlxGame_update), false, 0, false);
}

void FlxGame_onFocusLost(FlxGame *self, Event *param1)
{
	AS3_SELF(self);
	FlxG_set_pause(true);
}

bool FlxGame_inited;
void FlxGame_static_init(void)
{
	if (FlxGame_inited)
		return;
	FlxGame_inited = true;
	Sprite_static_init();
}
