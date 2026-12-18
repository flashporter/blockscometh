/* org/flixel/FlxPreloader.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT FlxPreloader_gvt = {
	.DisplayObject_contentRect = (void *)Sprite_contentRect,
	.DisplayObject_contentBox = (void *)DisplayObject_contentBox,
	.DisplayObject_renderContent = (void *)Sprite_renderContent,
	.FlxPreloader_update = (void *)FlxPreloader_update,
	.FlxPreloader_onEnterFrame = (void *)FlxPreloader_onEnterFrame,
	.FlxPreloader_create = (void *)FlxPreloader_create,
	.DisplayObject_sigOf = (void *)MovieClip_sigOf,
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
	.DisplayObject_renderTree = (void *)MovieClip_renderTree,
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
static const As3GcRef FlxPreloader_gcRefs[] = {
	{(uint16_t)offsetof(FlxPreloader, _dyn), 0},
	{(uint16_t)offsetof(FlxPreloader, _listeners), 1},
	{(uint16_t)offsetof(FlxPreloader, _dispatchTarget), 1},
	{(uint16_t)offsetof(FlxPreloader, name), 0},
	{(uint16_t)offsetof(FlxPreloader, _mask), 0},
	{(uint16_t)offsetof(FlxPreloader, _maskOwner), 0},
	{(uint16_t)offsetof(FlxPreloader, _parent), 0},
	{(uint16_t)offsetof(FlxPreloader, loadedBy), 0},
	{(uint16_t)offsetof(FlxPreloader, blendMode), 0},
	{(uint16_t)offsetof(FlxPreloader, filters), 0},
	{(uint16_t)offsetof(FlxPreloader, scrollRect), 0},
	{(uint16_t)offsetof(FlxPreloader, opaqueBackground), 1},
	{(uint16_t)offsetof(FlxPreloader, accessibilityProperties), 1},
	{(uint16_t)offsetof(FlxPreloader, scale9Grid), 0},
	{(uint16_t)offsetof(FlxPreloader, _clipBd), 0},
	{(uint16_t)offsetof(FlxPreloader, _filterBd), 0},
	{(uint16_t)offsetof(FlxPreloader, _cacheBd), 0},
	{(uint16_t)offsetof(FlxPreloader, _ct), 0},
	{(uint16_t)offsetof(FlxPreloader, focusRect), 1},
	{(uint16_t)offsetof(FlxPreloader, contextMenu), 1},
	{(uint16_t)offsetof(FlxPreloader, _children), 0},
	{(uint16_t)offsetof(FlxPreloader, hitArea), 0},
	{(uint16_t)offsetof(FlxPreloader, soundTransform), 1},
	{(uint16_t)offsetof(FlxPreloader, _graphics), 0},
	{(uint16_t)offsetof(FlxPreloader, _swfShow), 1},
	{(uint16_t)offsetof(FlxPreloader, _swfDraw), 1},
	{(uint16_t)offsetof(FlxPreloader, _labelNames), 0},
	{(uint16_t)offsetof(FlxPreloader, _labelFrames), 0},
	{(uint16_t)offsetof(FlxPreloader, _scripts), 1},
	{(uint16_t)offsetof(FlxPreloader, currentScene), 1},
	{(uint16_t)offsetof(FlxPreloader, scenes), 0},
	{(uint16_t)offsetof(FlxPreloader, ImgLogoLight), 0},
	{(uint16_t)offsetof(FlxPreloader, _logo), 0},
	{(uint16_t)offsetof(FlxPreloader, _text), 0},
	{(uint16_t)offsetof(FlxPreloader, _buffer), 0},
	{(uint16_t)offsetof(FlxPreloader, className), 0},
	{(uint16_t)offsetof(FlxPreloader, myURL), 0},
	{(uint16_t)offsetof(FlxPreloader, _bmpBar), 0},
	{(uint16_t)offsetof(FlxPreloader, ImgLogo), 0},
	{(uint16_t)offsetof(FlxPreloader, ImgLogoCorners), 0},
	{(uint16_t)offsetof(FlxPreloader, _logoGlow), 0},
};
const As3Class FlxPreloader_class = {
	"FlxPreloader", &MovieClip_class, (void *(*)(void))FlxPreloader_new,
	.gvt = &FlxPreloader_gvt,
	.gcRefs = FlxPreloader_gcRefs,
	.gcRefCount = 41,
};

FlxPreloader *FlxPreloader_new(void)
{
	if (!FlxPreloader_inited)
		FlxPreloader_static_init();
	FlxPreloader *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxPreloader_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	self->minDisplayTime = NAN;
	FlxPreloader_ctor(self);
	return self;
}

void FlxPreloader_ctor(FlxPreloader *self)
{
	Bitmap *volatile tmp = NULL;
	RegExp *volatile re = NULL;
	TextFormat *volatile fmt = NULL;
	TextField *volatile txt = NULL;
	const void *_t2;
	tmp = NULL;
	re = NULL;
	fmt = NULL;
	txt = NULL;
	AS3_STORE_FIELD(const void *, self, self->ImgLogo, &FlxPreloader_ImgLogo_class);
	AS3_STORE_FIELD(const void *, self, self->ImgLogoCorners, &FlxPreloader_ImgLogoCorners_class);
	AS3_STORE_FIELD(const void *, self, self->ImgLogoLight, &FlxPreloader_ImgLogoLight_class);
	SUPER(MovieClip_ctor((MovieClip *)self));
	self->minDisplayTime = 0;
	MovieClip_stop((MovieClip *)self);
	AS3_STORE_WB(const char *, AS3_NN(Stage *, DisplayObject_get_stage((DisplayObject *)self))->scaleMode, StageScaleMode_NO_SCALE);
	AS3_STORE_WB(const char *, AS3_NN(Stage *, DisplayObject_get_stage((DisplayObject *)self))->align, StageAlign_TOP_LEFT);
	{
		As3Try _try1;
		bool _try1_pass = false;
		as3_try_enter(&_try1);
		if (setjmp(_try1.jb) == 0) {
			as3_throw(any_obj(Error_new("Setting global debug flag...", 0)));
			as3_try_leave();
		}
		else if (as3_is(any_to_inst(_try1.error), &Error_class)) {
			Error *e = AS3_ANY_TO(Error *, _try1.error, &Error_class);
			(void)e;
			re = RegExp_new(any_str("\\[.*:[0-9]+\\]"), any_str(""));
			_t2 = &FlxG_class, FlxG_debug = RegExp_test((RegExp *)re, Error_getStackTrace((Error *)e));
		}
		else
			_try1_pass = true; /* no catch for this error: on to the next try, after finally */
		if (_try1_pass)
			as3_throw(_try1.error);
	}
	if ((!FlxG_debug && (self->myURL != NULL)) && (as3_str_indexOf(AS3_NN(const char *, AS3_NN(LoaderInfo *, DisplayObject_get_loaderInfo(DisplayObject_get_root((DisplayObject *)self)))->url), self->myURL, 0) < 0)) {
		tmp = Bitmap_new(BitmapData_new(AS3_NN(Stage *, DisplayObject_get_stage((DisplayObject *)self))->stageWidth, AS3_NN(Stage *, DisplayObject_get_stage((DisplayObject *)self))->stageHeight, true, 4294967295u), "auto", false);
		DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)tmp);
		fmt = TextFormat_new(NULL, any_obj(NULL), any_obj(NULL), any_obj(NULL), any_obj(NULL), any_obj(NULL), NULL, NULL, NULL, any_obj(NULL), any_obj(NULL), any_obj(NULL), any_obj(NULL));
		AS3_STORE_WB_ANY(AS3_NN(TextFormat *, fmt)->color, any_num(0));
		AS3_STORE_WB_ANY(AS3_NN(TextFormat *, fmt)->size, any_num(16));
		AS3_STORE_FIELD(const char *, AS3_NN(TextFormat *, fmt), AS3_NN(TextFormat *, fmt)->align, "center");
		AS3_STORE_WB_ANY(AS3_NN(TextFormat *, fmt)->bold, any_bool(true));
		AS3_STORE_FIELD(const char *, AS3_NN(TextFormat *, fmt), AS3_NN(TextFormat *, fmt)->font, "system");
		txt = TextField_new();
		V_DisplayObject_set_width(txt, (V_DisplayObject_get_width(tmp) - 16));
		V_DisplayObject_set_height(txt, (V_DisplayObject_get_height(tmp) - 16));
		AS3_NN(TextField *, txt)->y = 8;
		TextField_set_multiline(txt, true);
		TextField_set_wordWrap(txt, true);
		AS3_NN(TextField *, txt)->embedFonts = true;
		TextField_set_defaultTextFormat(txt, fmt);
		TextField_set_text(txt, AS3_CAT("Hi there!  It looks like somebody copied this game without my permission.  Just click anywhere, or copy-paste this URL into your browser.\n\n", self->myURL, "\n\nto play the game at my site.  Thanks, and have fun!"));
		DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)txt);
		V_EventDispatcher_addEventListener(txt, MouseEvent_CLICK, any_fn(self, (void *)FlxPreloader_goToMyURL), false, 0, false);
		V_EventDispatcher_addEventListener(tmp, MouseEvent_CLICK, any_fn(self, (void *)FlxPreloader_goToMyURL), false, 0, false);
		return;
	}
	self->_init = false;
	V_EventDispatcher_addEventListener(self, Event_ENTER_FRAME, any_fn(self, (void *)VF_FlxPreloader_onEnterFrame(self)), false, 0, false);
}

void FlxPreloader_update(FlxPreloader *self, Number param1)
{
	TextField *_t1;
	const char *_t2;
	Bitmap *_t3;
	Bitmap *_t4;
	AS3_SELF(self);
	AS3_NN(Bitmap *, self->_bmpBar)->scaleX = (param1 * (((int64_t)self->_width - 8)));
	_t1 = self->_text, TextField_set_text(_t1, (_t2 = AS3_CAT("FLX v", as3_num_str(FlxG_LIBRARY_MAJOR_VERSION), ".", as3_num_str(FlxG_LIBRARY_MINOR_VERSION), " ", as3_num_str(((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_floor((param1 * 100)))), "%")));
	TextField_setTextFormat((TextField *)self->_text, TextField_get_defaultTextFormat(self->_text), (-1), (-1));
	if (param1 < 0.1) {
		AS3_NN(Bitmap *, self->_logoGlow)->alpha = 0;
		AS3_NN(Bitmap *, self->_logo)->alpha = 0;
	} else if (param1 < 0.15) {
		_t3 = self->_logoGlow, AS3_NN(Bitmap *, _t3)->alpha = ((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_random(false));
		AS3_NN(Bitmap *, self->_logo)->alpha = 0;
	} else if (param1 < 0.2) {
		AS3_NN(Bitmap *, self->_logoGlow)->alpha = 0;
		AS3_NN(Bitmap *, self->_logo)->alpha = 0;
	} else if (param1 < 0.25) {
		AS3_NN(Bitmap *, self->_logoGlow)->alpha = 0;
		_t4 = self->_logo, AS3_NN(Bitmap *, _t4)->alpha = ((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_random(false));
	} else if (param1 < 0.7) {
		AS3_NN(Bitmap *, self->_logoGlow)->alpha = ((Number)((param1 - 0.45)) / 0.45);
		AS3_NN(Bitmap *, self->_logo)->alpha = 1;
	} else if ((param1 > 0.8) && (param1 < 0.9)) {
		AS3_NN(Bitmap *, self->_logoGlow)->alpha = (1 - ((Number)((param1 - 0.8)) / 0.1));
		AS3_NN(Bitmap *, self->_logo)->alpha = 0;
	} else if (param1 > 0.9) {
		AS3_NN(Sprite *, self->_buffer)->alpha = (1 - ((Number)((param1 - 0.9)) / 0.1));
	}
}

void FlxPreloader_goToMyURL(FlxPreloader *self, MouseEvent *param1)
{
	AS3_SELF(self);
	pkgfn_navigateToURL_call(URLRequest_new(AS3_CAT("http://", self->myURL)), NULL);
}

void FlxPreloader_onEnterFrame(FlxPreloader *self, Event *param1)
{
	int32_t _loc2_ = 0;
	const void *_loc4_ = NULL;
	Any _loc5_ = ANY_NULL;
	Number _loc6_ = NAN;
	uint32_t _loc3_ = 0;
	AS3_SELF(self);
	_loc2_ = 0;
	_loc4_ = NULL;
	_loc5_ = any_obj(NULL);
	_loc6_ = NAN;
	if (!self->_init) {
		if ((AS3_NN(Stage *, DisplayObject_get_stage((DisplayObject *)self))->stageWidth <= 0) || (AS3_NN(Stage *, DisplayObject_get_stage((DisplayObject *)self))->stageHeight <= 0)) {
			return;
		}
		V_FlxPreloader_create(self);
		self->_init = true;
	}
	Graphics_clear((Graphics *)(Sprite_get_graphics((Sprite *)self)));
	_loc3_ = AS3_UINT(as3_getTimer());
	if ((MovieClip_get_framesLoaded((MovieClip *)self) >= MovieClip_get_totalFrames((MovieClip *)self)) && (_loc3_ > self->_min)) {
		V_EventDispatcher_removeEventListener(self, Event_ENTER_FRAME, any_fn(self, (void *)VF_FlxPreloader_onEnterFrame(self)), false);
		MovieClip_nextFrame((MovieClip *)self);
		_loc4_ = (const void *)as3_getDefinitionByName(self->className);
		if (_loc4_ != NULL) {
			_loc5_ = as3_newv(_loc4_, 0, NULL);
			DisplayObjectContainer_addChild((DisplayObjectContainer *)self, AS3_AS(any_to_inst(_loc5_), DisplayObject));
		}
		DisplayObjectContainer_removeChild((DisplayObjectContainer *)self, (DisplayObject *)self->_buffer);
	} else {
		_loc6_ = ((Number)(AS3_NN(LoaderInfo *, DisplayObject_get_loaderInfo(DisplayObject_get_root((DisplayObject *)self)))->bytesLoaded) / (AS3_NN(LoaderInfo *, DisplayObject_get_loaderInfo(DisplayObject_get_root((DisplayObject *)self)))->bytesTotal));
		if (((int64_t)self->_min > (int64_t)0) && (_loc6_ > ((Number)_loc3_ / self->_min))) {
			_loc6_ = ((Number)_loc3_ / self->_min);
		}
		V_FlxPreloader_update(self, _loc6_);
	}
}

void FlxPreloader_create(FlxPreloader *self)
{
	uint32_t _loc3_ = 0;
	Bitmap *_loc1_ = NULL;
	uint32_t _loc2_ = 0;
	Bitmap *_t1;
	uint32_t _t2;
	uint32_t _t3;
	TextField *_t4;
	TextFormat *_t5;
	Bitmap *_t6;
	Bitmap *_t7;
	AS3_SELF(self);
	_loc3_ = 0;
	self->_min = 0;
	if (!FlxG_debug) {
		self->_min = AS3_UINT((self->minDisplayTime * 1000));
	}
	AS3_STORE_FIELD(Sprite *, self, self->_buffer, Sprite_new());
	AS3_NN(Sprite *, self->_buffer)->scaleX = 2;
	AS3_NN(Sprite *, self->_buffer)->scaleY = 2;
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)self->_buffer);
	self->_width = AS3_UINT(((Number)(AS3_NN(Stage *, DisplayObject_get_stage((DisplayObject *)self))->stageWidth) / (AS3_NN(Sprite *, self->_buffer)->scaleX)));
	self->_height = AS3_UINT(((Number)(AS3_NN(Stage *, DisplayObject_get_stage((DisplayObject *)self))->stageHeight) / (AS3_NN(Sprite *, self->_buffer)->scaleY)));
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self->_buffer, (DisplayObject *)Bitmap_new(BitmapData_new((int32_t)(self->_width), (int32_t)(self->_height), false, 13406), "auto", false));
	_loc1_ = AS3_ANY_TO(Bitmap *, as3_newv(self->ImgLogoLight, 0, NULL), &Bitmap_class);
	AS3_NN(Bitmap *, _loc1_)->smoothing = true;
	_t1 = _loc1_, V_DisplayObject_set_width((DisplayObject *)_t1, (Number)((_t3 = (V_DisplayObject_set_height((DisplayObject *)_loc1_, (Number)((_t2 = self->_height))), _t2))));
	AS3_NN(Bitmap *, _loc1_)->x = ((Number)((self->_width - V_DisplayObject_get_width(_loc1_))) / 2);
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self->_buffer, (DisplayObject *)_loc1_);
	AS3_STORE_FIELD(Bitmap *, self, self->_bmpBar, Bitmap_new(BitmapData_new(1, 7, false, 6253311), "auto", false));
	AS3_NN(Bitmap *, self->_bmpBar)->x = 4;
	AS3_NN(Bitmap *, self->_bmpBar)->y = (Number)(((int64_t)self->_height - 11));
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self->_buffer, (DisplayObject *)self->_bmpBar);
	AS3_STORE_FIELD(TextField *, self, self->_text, TextField_new());
	_t4 = self->_text, TextField_set_defaultTextFormat(_t4, (_t5 = TextFormat_new("system", any_num(8), any_num(6253311), any_obj(NULL), any_obj(NULL), any_obj(NULL), NULL, NULL, NULL, any_obj(NULL), any_obj(NULL), any_obj(NULL), any_obj(NULL))));
	AS3_NN(TextField *, self->_text)->embedFonts = true;
	AS3_NN(TextField *, self->_text)->selectable = false;
	TextField_set_multiline(self->_text, false);
	AS3_NN(TextField *, self->_text)->x = 2;
	AS3_NN(TextField *, self->_text)->y = (AS3_NN(Bitmap *, self->_bmpBar)->y - 11);
	V_DisplayObject_set_width(self->_text, 80);
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self->_buffer, (DisplayObject *)self->_text);
	AS3_STORE_FIELD(Bitmap *, self, self->_logo, AS3_ANY_TO(Bitmap *, as3_newv(self->ImgLogo, 0, NULL), &Bitmap_class));
	_t6 = self->_logo, AS3_NN(Bitmap *, _t6)->scaleX = (AS3_NN(Bitmap *, self->_logo)->scaleY = ((Number)self->_height / 8));
	AS3_NN(Bitmap *, self->_logo)->x = ((Number)((self->_width - V_DisplayObject_get_width(self->_logo))) / 2);
	AS3_NN(Bitmap *, self->_logo)->y = ((Number)((self->_height - V_DisplayObject_get_height(self->_logo))) / 2);
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self->_buffer, (DisplayObject *)self->_logo);
	AS3_STORE_FIELD(Bitmap *, self, self->_logoGlow, AS3_ANY_TO(Bitmap *, as3_newv(self->ImgLogo, 0, NULL), &Bitmap_class));
	AS3_NN(Bitmap *, self->_logoGlow)->smoothing = true;
	AS3_STORE_WB(const char *, AS3_NN(Bitmap *, self->_logoGlow)->blendMode, "screen");
	_t7 = self->_logoGlow, AS3_NN(Bitmap *, _t7)->scaleX = (AS3_NN(Bitmap *, self->_logoGlow)->scaleY = ((Number)self->_height / 8));
	AS3_NN(Bitmap *, self->_logoGlow)->x = ((Number)((self->_width - V_DisplayObject_get_width(self->_logoGlow))) / 2);
	AS3_NN(Bitmap *, self->_logoGlow)->y = ((Number)((self->_height - V_DisplayObject_get_height(self->_logoGlow))) / 2);
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self->_buffer, (DisplayObject *)self->_logoGlow);
	_loc1_ = AS3_ANY_TO(Bitmap *, as3_newv(self->ImgLogoCorners, 0, NULL), &Bitmap_class);
	AS3_NN(Bitmap *, _loc1_)->smoothing = true;
	V_DisplayObject_set_width((DisplayObject *)_loc1_, (Number)(self->_width));
	V_DisplayObject_set_height((DisplayObject *)_loc1_, (Number)(self->_height));
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self->_buffer, (DisplayObject *)_loc1_);
	_loc1_ = Bitmap_new(BitmapData_new((int32_t)(self->_width), (int32_t)(self->_height), false, 16777215), "auto", false);
	_loc2_ = 0;
	while (_loc2_ < self->_height) {
		_loc3_ = 0;
		while (_loc3_ < self->_width) {
			BitmapData_setPixel((BitmapData *)(AS3_NN(Bitmap *, _loc1_)->bitmapData), (int32_t)(_loc3_), (int32_t)(_loc2_), 0);
			_loc3_++;
		}
		_loc2_ = (uint32_t)(((int64_t)_loc2_ + 2));
	}
	AS3_STORE_FIELD(const char *, AS3_NN(Bitmap *, _loc1_), AS3_NN(Bitmap *, _loc1_)->blendMode, "overlay");
	AS3_NN(Bitmap *, _loc1_)->alpha = 0.25;
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self->_buffer, (DisplayObject *)_loc1_);
}

bool FlxPreloader_inited;
void FlxPreloader_static_init(void)
{
	if (FlxPreloader_inited)
		return;
	FlxPreloader_inited = true;
	MovieClip_static_init();
}
