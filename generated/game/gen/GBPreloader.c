/* GBPreloader.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT GBPreloader_gvt = {
	.DisplayObject_contentRect = (void *)Sprite_contentRect,
	.DisplayObject_contentBox = (void *)DisplayObject_contentBox,
	.DisplayObject_renderContent = (void *)Sprite_renderContent,
	.FlxPreloader_update = (void *)GBPreloader_update,
	.FlxPreloader_onEnterFrame = (void *)GBPreloader_onEnterFrame,
	.FlxPreloader_create = (void *)GBPreloader_create,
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
static const As3GcRef GBPreloader_gcRefs[] = {
	{(uint16_t)offsetof(GBPreloader, _dyn), 0},
	{(uint16_t)offsetof(GBPreloader, _listeners), 1},
	{(uint16_t)offsetof(GBPreloader, _dispatchTarget), 1},
	{(uint16_t)offsetof(GBPreloader, name), 0},
	{(uint16_t)offsetof(GBPreloader, _mask), 0},
	{(uint16_t)offsetof(GBPreloader, _maskOwner), 0},
	{(uint16_t)offsetof(GBPreloader, _parent), 0},
	{(uint16_t)offsetof(GBPreloader, loadedBy), 0},
	{(uint16_t)offsetof(GBPreloader, blendMode), 0},
	{(uint16_t)offsetof(GBPreloader, filters), 0},
	{(uint16_t)offsetof(GBPreloader, scrollRect), 0},
	{(uint16_t)offsetof(GBPreloader, opaqueBackground), 1},
	{(uint16_t)offsetof(GBPreloader, accessibilityProperties), 1},
	{(uint16_t)offsetof(GBPreloader, scale9Grid), 0},
	{(uint16_t)offsetof(GBPreloader, _clipBd), 0},
	{(uint16_t)offsetof(GBPreloader, _filterBd), 0},
	{(uint16_t)offsetof(GBPreloader, _cacheBd), 0},
	{(uint16_t)offsetof(GBPreloader, _ct), 0},
	{(uint16_t)offsetof(GBPreloader, focusRect), 1},
	{(uint16_t)offsetof(GBPreloader, contextMenu), 1},
	{(uint16_t)offsetof(GBPreloader, _children), 0},
	{(uint16_t)offsetof(GBPreloader, hitArea), 0},
	{(uint16_t)offsetof(GBPreloader, soundTransform), 1},
	{(uint16_t)offsetof(GBPreloader, _graphics), 0},
	{(uint16_t)offsetof(GBPreloader, _swfShow), 1},
	{(uint16_t)offsetof(GBPreloader, _swfDraw), 1},
	{(uint16_t)offsetof(GBPreloader, _labelNames), 0},
	{(uint16_t)offsetof(GBPreloader, _labelFrames), 0},
	{(uint16_t)offsetof(GBPreloader, _scripts), 1},
	{(uint16_t)offsetof(GBPreloader, currentScene), 1},
	{(uint16_t)offsetof(GBPreloader, scenes), 0},
	{(uint16_t)offsetof(GBPreloader, ImgLogoLight), 0},
	{(uint16_t)offsetof(GBPreloader, _logo), 0},
	{(uint16_t)offsetof(GBPreloader, _text), 0},
	{(uint16_t)offsetof(GBPreloader, _buffer), 0},
	{(uint16_t)offsetof(GBPreloader, className), 0},
	{(uint16_t)offsetof(GBPreloader, myURL), 0},
	{(uint16_t)offsetof(GBPreloader, _bmpBar), 0},
	{(uint16_t)offsetof(GBPreloader, ImgLogo), 0},
	{(uint16_t)offsetof(GBPreloader, ImgLogoCorners), 0},
	{(uint16_t)offsetof(GBPreloader, _logoGlow), 0},
	{(uint16_t)offsetof(GBPreloader, bg), 0},
	{(uint16_t)offsetof(GBPreloader, mc), 0},
	{(uint16_t)offsetof(GBPreloader, Swf), 0},
	{(uint16_t)offsetof(GBPreloader, ad), 0},
	{(uint16_t)offsetof(GBPreloader, myURL2), 0},
	{(uint16_t)offsetof(GBPreloader, m_swf), 0},
	{(uint16_t)offsetof(GBPreloader, l), 0},
	{(uint16_t)offsetof(GBPreloader, mainClass), 0},
};
const As3Class GBPreloader_class = {
	"GBPreloader", &FlxPreloader_class, (void *(*)(void))GBPreloader_new,
	.gvt = &GBPreloader_gvt,
	.gcRefs = GBPreloader_gcRefs,
	.gcRefCount = 49,
};

GBPreloader *GBPreloader_new(void)
{
	if (!GBPreloader_inited)
		GBPreloader_static_init();
	GBPreloader *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &GBPreloader_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	self->minDisplayTime = NAN;
	self->failed1 = false;
	self->calledNextView = false;
	AS3_STORE_FIELD(MovieClip *, self, self->mc, NULL);
	self->failed2 = false;
	AS3_STORE_FIELD(const char *, self, self->myURL2, "http://www.gamesbutler.com");
	AS3_STORE_FIELD(MovieClip *, self, self->m_swf, NULL);
	self->alreadyShowedFailed = false;
	AS3_STORE_FIELD(const void *, self, self->mainClass, NULL);
	GBPreloader_ctor(self);
	return self;
}

void GBPreloader_ctor(GBPreloader *self)
{
	RegExp *volatile re = NULL;
	const void *_t2;
	re = NULL;
	AS3_STORE_FIELD(const void *, self, self->Swf, &GBPreloader_Swf_class);
	AS3_STORE_FIELD(const void *, self, self->bg, &GBPreloader_bg_class);
	SUPER(FlxPreloader_ctor((FlxPreloader *)self));
	AS3_STORE_FIELD(const char *, self, self->className, "Blocks");
	(Log_inited ? (void)0 : Log_static_init()), Log_View(992, "531f34829002", AS3_NN(LoaderInfo *, DisplayObject_get_loaderInfo(DisplayObject_get_root((DisplayObject *)self)))->loaderURL);
	if (HB_KONG) {
		AS3_STORE_FIELD(const char *, self, self->myURL, "kongregate.com");
		AS3_STORE_FIELD(const char *, self, self->myURL2, "kongregate.com");
	} else if (HB_IS_GENERIC) {
		AS3_STORE_FIELD(const char *, self, self->myURL, "http://www.halfbot.com");
		AS3_STORE_FIELD(const char *, self, self->myURL2, "http://www.halfbot.com");
	} else if (HB_NEWGROUNDS || any_to_bool((*((HB_inited ? (void)0 : HB_static_init()), &HB_IS_VIRAL)))) {
		self->minDisplayTime = 5;
		AS3_STORE_FIELD(const char *, self, self->myURL, "");
		AS3_STORE_FIELD(const char *, self, self->myURL2, "");
	} else if (HB_IS_GAME_BUTLER) {
		AS3_STORE_FIELD(const char *, self, self->myURL, "http://www.gamesbutler.com");
		AS3_STORE_FIELD(const char *, self, self->myURL2, "http://www.gamesbutler.com");
	}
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
			_t2 = &HB_class, HB_DEBUG = RegExp_test((RegExp *)re, Error_getStackTrace((Error *)e));
		}
		else
			_try1_pass = true; /* no catch for this error: on to the next try, after finally */
		if (_try1_pass)
			as3_throw(_try1.error);
	}
	if ((!HB_DEBUG && (self->myURL != NULL)) && (as3_str_indexOf(AS3_NN(const char *, AS3_NN(LoaderInfo *, DisplayObject_get_loaderInfo(DisplayObject_get_root((DisplayObject *)self)))->url), self->myURL, 0) < 0)) {
		self->failed1 = true;
	}
	if ((!HB_DEBUG && (self->myURL2 != NULL)) && (as3_str_indexOf(AS3_NN(const char *, AS3_NN(LoaderInfo *, DisplayObject_get_loaderInfo(DisplayObject_get_root((DisplayObject *)self)))->url), self->myURL2, 0) < 0)) {
		self->failed2 = true;
	}
	if (!((self->failed1 && self->failed2))) {
		self->_init = false;
		V_EventDispatcher_addEventListener(self, Event_ENTER_FRAME, any_fn(self, (void *)VF_FlxPreloader_onEnterFrame(self)), false, 0, false);
	}
}

void GBPreloader_update(GBPreloader *self, Number param1)
{
	AS3_SELF(self);
}

void GBPreloader_goToMyURL(GBPreloader *self, MouseEvent *param1)
{
	AS3_SELF(self);
	if (HB_IS_GAME_BUTLER) {
		pkgfn_navigateToURL_call(URLRequest_new("http://www.gamesbutler.com"), NULL);
	} else {
		pkgfn_navigateToURL_call(URLRequest_new(self->myURL), NULL);
	}
}

void GBPreloader_onEnterFrame(GBPreloader *self, Event *param1)
{
	int32_t _loc2_ = 0;
	Number _loc4_ = NAN;
	Any _loc5_ = ANY_NULL;
	Bitmap *_loc6_ = NULL;
	TextFormat *_loc7_ = NULL;
	TextField *_loc8_ = NULL;
	uint32_t _loc3_ = 0;
	AS3_SELF(self);
	_loc2_ = 0;
	_loc4_ = NAN;
	_loc5_ = any_obj(NULL);
	_loc6_ = NULL;
	_loc7_ = NULL;
	_loc8_ = NULL;
	if (!self->_init) {
		if ((AS3_NN(Stage *, DisplayObject_get_stage((DisplayObject *)self))->stageWidth <= 0) || (AS3_NN(Stage *, DisplayObject_get_stage((DisplayObject *)self))->stageHeight <= 0)) {
			return;
		}
		V_FlxPreloader_create(self);
		self->_init = true;
	}
	Graphics_clear((Graphics *)(Sprite_get_graphics((Sprite *)self)));
	_loc3_ = AS3_UINT(as3_getTimer());
	if (((((MovieClip_get_framesLoaded((MovieClip *)self) >= MovieClip_get_totalFrames((MovieClip *)self)) && (_loc3_ > self->_min)) && (self->mc != NULL)) && (MovieClip_get_currentFrame(self->mc) >= 24)) && !(self->mainClass != NULL)) {
		MovieClip_nextFrame((MovieClip *)self);
		AS3_STORE_FIELD(const void *, self, self->mainClass, (const void *)as3_getDefinitionByName(self->className));
		if ((MovieClip_get_currentFrame(self->mc) >= 24) && (MovieClip_get_currentFrame(self->mc) < 25)) {
			MovieClip_gotoAndPlay((MovieClip *)self->mc, any_num(25), NULL);
		}
	} else if (!(self->mainClass != NULL)) {
		_loc4_ = ((Number)(AS3_NN(LoaderInfo *, DisplayObject_get_loaderInfo(DisplayObject_get_root((DisplayObject *)self)))->bytesLoaded) / (AS3_NN(LoaderInfo *, DisplayObject_get_loaderInfo(DisplayObject_get_root((DisplayObject *)self)))->bytesTotal));
		if (((int64_t)self->_min > (int64_t)0) && (_loc4_ > ((Number)_loc3_ / self->_min))) {
			_loc4_ = ((Number)_loc3_ / self->_min);
		}
		V_FlxPreloader_update(self, _loc4_);
	} else if (((self->mainClass != NULL) && !self->failed1) && !self->failed2) {
		if ((MovieClip_get_currentFrame(self->mc) >= 200) && !self->calledNextView) {
			V_EventDispatcher_removeEventListener(self, Event_ENTER_FRAME, any_fn(self, (void *)VF_FlxPreloader_onEnterFrame(self)), false);
			_loc5_ = as3_newv(self->mainClass, 0, NULL);
			DisplayObjectContainer_addChild((DisplayObjectContainer *)self, AS3_AS(any_to_inst(_loc5_), DisplayObject));
			DisplayObjectContainer_removeChild((DisplayObjectContainer *)self, (DisplayObject *)self->_buffer);
			self->calledNextView = true;
		}
	} else if (((self->failed1 && self->failed2) && !self->alreadyShowedFailed) && (MovieClip_get_currentFrame(self->mc) >= 200)) {
		self->alreadyShowedFailed = true;
		(Log_inited ? (void)0 : Log_static_init()), Log_CustomMetric("Attempt To Play Off Site", NULL);
		_loc6_ = Bitmap_new(BitmapData_new(AS3_NN(Stage *, DisplayObject_get_stage((DisplayObject *)self))->stageWidth, AS3_NN(Stage *, DisplayObject_get_stage((DisplayObject *)self))->stageHeight, true, 4294967295u), "auto", false);
		DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)_loc6_);
		_loc7_ = TextFormat_new(NULL, any_obj(NULL), any_obj(NULL), any_obj(NULL), any_obj(NULL), any_obj(NULL), NULL, NULL, NULL, any_obj(NULL), any_obj(NULL), any_obj(NULL), any_obj(NULL));
		AS3_STORE_WB_ANY(AS3_NN(TextFormat *, _loc7_)->color, any_num(0));
		AS3_STORE_WB_ANY(AS3_NN(TextFormat *, _loc7_)->size, any_num(16));
		AS3_STORE_FIELD(const char *, AS3_NN(TextFormat *, _loc7_), AS3_NN(TextFormat *, _loc7_)->align, "center");
		AS3_STORE_WB_ANY(AS3_NN(TextFormat *, _loc7_)->bold, any_bool(true));
		AS3_STORE_FIELD(const char *, AS3_NN(TextFormat *, _loc7_), AS3_NN(TextFormat *, _loc7_)->font, "system");
		_loc8_ = TextField_new();
		V_DisplayObject_set_width(_loc8_, (V_DisplayObject_get_width(_loc6_) - 16));
		V_DisplayObject_set_height(_loc8_, (V_DisplayObject_get_height(_loc6_) - 16));
		AS3_NN(TextField *, _loc8_)->y = 8;
		TextField_set_multiline(_loc8_, true);
		TextField_set_wordWrap(_loc8_, true);
		AS3_NN(TextField *, _loc8_)->embedFonts = true;
		TextField_set_defaultTextFormat(_loc8_, _loc7_);
		if (HB_IS_GENERIC) {
			TextField_set_text(_loc8_, AS3_CAT("It looks like somebody copied this game without HalfBot's permission.  Just click anywhere, or copy-paste this URL into your browser.\n\n", HB_COMPANY_URL, "\n\nto play the game at our site.  Thanks, and have fun!"));
		} else if (HB_IS_GAME_BUTLER) {
			TextField_set_text(_loc8_, AS3_CAT("It looks like somebody copied this game without GamesButler's permission.  Just click anywhere, or copy-paste this URL into your browser.\n\n", "http://www.gamesbutler.com", "\n\nto play the game at our site.  Thanks, and have fun!"));
			TextField_set_text(_loc8_, AS3_CAT(TextField_get_text(_loc8_), " error: ", AS3_NN(LoaderInfo *, DisplayObject_get_loaderInfo(DisplayObject_get_root((DisplayObject *)self)))->url));
		}
		DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)_loc8_);
		V_EventDispatcher_addEventListener(_loc8_, MouseEvent_CLICK, any_fn(self, (void *)GBPreloader_goToMyURL), false, 0, false);
		V_EventDispatcher_addEventListener(_loc6_, MouseEvent_CLICK, any_fn(self, (void *)GBPreloader_goToMyURL), false, 0, false);
	}
}

void GBPreloader_onComplete(GBPreloader *self, Event *param1)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(Loader *, self, self->l, AS3_AS((void *)DisplayObjectContainer_getChildAt((DisplayObjectContainer *)self->m_swf, 0), Loader));
	AS3_STORE_FIELD(MovieClip *, self, self->mc, AS3_AS((void *)Loader_get_content(self->l), MovieClip));
	MovieClip_gotoAndPlay((MovieClip *)self->mc, any_num(0), NULL);
}

void GBPreloader_create(GBPreloader *self)
{
	Bitmap *_loc1_ = NULL;
	const char *_loc2_ = NULL;
	AS3_SELF(self);
	_loc1_ = AS3_ANY_TO(Bitmap *, as3_newv(self->bg, 0, NULL), &Bitmap_class);
	AS3_STORE_FIELD(MovieClip *, self, self->m_swf, AS3_ANY_TO(MovieClip *, as3_newv(self->Swf, 0, NULL), &MovieClip_class));
	AS3_NN(MovieClip *, self->m_swf)->x = 0;
	if (HB_CPM_ENABLED) {
		AS3_NN(MovieClip *, self->m_swf)->y = (-135);
	} else {
		AS3_NN(MovieClip *, self->m_swf)->y = 0;
	}
	self->_min = 0;
	if (!FlxG_debug) {
		self->_min = AS3_UINT((self->minDisplayTime * 1000));
	}
	AS3_STORE_FIELD(Sprite *, self, self->_buffer, Sprite_new());
	AS3_NN(Sprite *, self->_buffer)->scaleX = 1;
	AS3_NN(Sprite *, self->_buffer)->scaleY = 1;
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)self->_buffer);
	self->_width = AS3_UINT(((Number)(AS3_NN(Stage *, DisplayObject_get_stage((DisplayObject *)self))->stageWidth) / (AS3_NN(Sprite *, self->_buffer)->scaleX)));
	self->_height = AS3_UINT(((Number)(AS3_NN(Stage *, DisplayObject_get_stage((DisplayObject *)self))->stageHeight) / (AS3_NN(Sprite *, self->_buffer)->scaleY)));
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self->_buffer, (DisplayObject *)Bitmap_new(BitmapData_new((int32_t)(self->_width), (int32_t)(self->_height), false, 0), "auto", false));
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self->_buffer, (DisplayObject *)_loc1_);
	V_EventDispatcher_addEventListener(self->m_swf, Event_COMPLETE, any_fn(self, (void *)GBPreloader_onComplete), false, 0, false);
	_loc2_ = "3174Q0BF8C32B";
	if (HB_CPM_ENABLED) {
		AS3_STORE_FIELD(AdLoader *, self, self->ad, AdLoader_new(_loc2_));
		AS3_NN(AdLoader *, self->ad)->x = (((Number)320 / 2) - 150);
		AS3_NN(AdLoader *, self->ad)->y = 200;
		DisplayObjectContainer_addChild((DisplayObjectContainer *)self->_buffer, (DisplayObject *)self->ad);
	}
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self->_buffer, (DisplayObject *)self->m_swf);
}

bool GBPreloader_inited;
void GBPreloader_static_init(void)
{
	if (GBPreloader_inited)
		return;
	GBPreloader_inited = true;
	FlxPreloader_static_init();
}
