/* halfbot/game/gameScreen/titleScreen.as (translated by as2c: do not edit, fix the tool) */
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
static As3DynSite _dx12; /* a dynamic access's site */
static As3DynSite _dx13; /* a dynamic access's site */
static As3DynSite _dx14; /* a dynamic access's site */
static As3DynSite _dx15; /* a dynamic access's site */
static As3DynSite _dx16; /* a dynamic access's site */

static const GameVT titleScreen_gvt = {
	.DisplayObject_contentRect = (void *)Sprite_contentRect,
	.DisplayObject_contentBox = (void *)DisplayObject_contentBox,
	.DisplayObject_renderContent = (void *)Sprite_renderContent,
	.FlxState_render = (void *)titleScreen_render,
	.FlxState_update = (void *)titleScreen_update,
	.FlxState_create = (void *)titleScreen_create,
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
static const As3GcRef titleScreen_gcRefs[] = {
	{(uint16_t)offsetof(titleScreen, _listeners), 1},
	{(uint16_t)offsetof(titleScreen, _dispatchTarget), 1},
	{(uint16_t)offsetof(titleScreen, name), 0},
	{(uint16_t)offsetof(titleScreen, _mask), 0},
	{(uint16_t)offsetof(titleScreen, _maskOwner), 0},
	{(uint16_t)offsetof(titleScreen, _parent), 0},
	{(uint16_t)offsetof(titleScreen, loadedBy), 0},
	{(uint16_t)offsetof(titleScreen, blendMode), 0},
	{(uint16_t)offsetof(titleScreen, filters), 0},
	{(uint16_t)offsetof(titleScreen, scrollRect), 0},
	{(uint16_t)offsetof(titleScreen, opaqueBackground), 1},
	{(uint16_t)offsetof(titleScreen, accessibilityProperties), 1},
	{(uint16_t)offsetof(titleScreen, scale9Grid), 0},
	{(uint16_t)offsetof(titleScreen, _clipBd), 0},
	{(uint16_t)offsetof(titleScreen, _filterBd), 0},
	{(uint16_t)offsetof(titleScreen, _cacheBd), 0},
	{(uint16_t)offsetof(titleScreen, _ct), 0},
	{(uint16_t)offsetof(titleScreen, focusRect), 1},
	{(uint16_t)offsetof(titleScreen, contextMenu), 1},
	{(uint16_t)offsetof(titleScreen, _children), 0},
	{(uint16_t)offsetof(titleScreen, hitArea), 0},
	{(uint16_t)offsetof(titleScreen, soundTransform), 1},
	{(uint16_t)offsetof(titleScreen, _graphics), 0},
	{(uint16_t)offsetof(titleScreen, defaultGroup), 0},
	{(uint16_t)offsetof(titleScreen, ImgHelp), 0},
	{(uint16_t)offsetof(titleScreen, loader), 0},
	{(uint16_t)offsetof(titleScreen, mc), 0},
	{(uint16_t)offsetof(titleScreen, errorGame), 0},
	{(uint16_t)offsetof(titleScreen, nextGameState), 0},
	{(uint16_t)offsetof(titleScreen, ImgMore), 0},
	{(uint16_t)offsetof(titleScreen, trans), 0},
	{(uint16_t)offsetof(titleScreen, waitforload), 1},
	{(uint16_t)offsetof(titleScreen, ImgGB), 0},
	{(uint16_t)offsetof(titleScreen, theMusic), 0},
	{(uint16_t)offsetof(titleScreen, startGameShadow), 0},
	{(uint16_t)offsetof(titleScreen, errorGameShadow), 0},
	{(uint16_t)offsetof(titleScreen, controlesGame), 0},
	{(uint16_t)offsetof(titleScreen, controlesGameShadow), 0},
	{(uint16_t)offsetof(titleScreen, l), 0},
	{(uint16_t)offsetof(titleScreen, animations), 0},
	{(uint16_t)offsetof(titleScreen, startGame), 0},
};
const As3Class titleScreen_class = {
	"titleScreen", &FlxState_class, (void *(*)(void))titleScreen_new,
	.gvt = &titleScreen_gvt,
	.gcRefs = titleScreen_gcRefs,
	.gcRefCount = 41,
};

titleScreen *titleScreen_new(void)
{
	if (!titleScreen_inited)
		titleScreen_static_init();
	titleScreen *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &titleScreen_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	self->waitTimeOut = 3;
	AS3_STORE_FIELD(MovieClip *, self, self->mc, NULL);
	self->playRequested = false;
	AS3_STORE_WB_ANY(self->waitforload, any_bool(true));
	self->waitingForVariable = true;
	self->creditsRequested = false;
	titleScreen_ctor(self);
	return self;
}

void titleScreen_ctor(titleScreen *self)
{
	AS3_STORE_FIELD(const void *, self, self->ImgHelp, &titleScreen_ImgHelp_class);
	AS3_STORE_FIELD(URLLoader *, self, self->loader, URLLoader_new(NULL));
	AS3_STORE_FIELD(const void *, self, self->ImgMore, &titleScreen_ImgMore_class);
	AS3_STORE_FIELD(const void *, self, self->trans, &titleScreen_trans_class);
	AS3_STORE_FIELD(const void *, self, self->ImgGB, &titleScreen_ImgGB_class);
	AS3_STORE_FIELD(const void *, self, self->theMusic, &titleScreen_theMusic_class);
	SUPER(FlxState_ctor((FlxState *)self));
}

void titleScreen_serverError(titleScreen *self, Event *param1)
{
	AS3_SELF(self);
	As3_traceOn ? as3_trace("Server Error!") : (void)0;
	self->waitingForVariable = false;
	if (HB_IS_GENERIC) {
		AS3_NN(FlxText *, self->errorGameShadow)->visible = true;
		AS3_NN(FlxText *, self->errorGame)->visible = true;
	}
}

void titleScreen_moreButtonPress(titleScreen *self)
{
	AS3_SELF(self);
	if (HB_IS_GENERIC) {
		(FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_openURL("http://www.halfbot.com");
	} else if (HB_IS_GAME_BUTLER) {
		(FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_openURL("http://www.gamesbutler.com/");
	}
}

void titleScreen_render(titleScreen *self)
{
	AS3_SELF(self);
	if (any_to_bool(self->waitforload)) {
		return;
	}
	SUPER(FlxState_render((FlxState *)self));
}

void titleScreen_ShowScores(titleScreen *self)
{
	AS3_SELF(self);
	HighScores_Scores(false, "HighScores", any_fn(self, (void *)titleScreen_DisplayScores), "alltime");
}

void titleScreen_helpButtonPress(titleScreen *self)
{
	AS3_SELF(self);
	if ((!self->waitingForVariable && !self->creditsRequested) && !self->playRequested) {
		self->creditsRequested = true;
		MovieClip_gotoAndPlay((MovieClip *)self->mc, any_num(0), NULL);
		AS3_STORE_FIELD(FlxState *, self, self->nextGameState, (FlxState *)creditsScreen_new());
	}
}

void titleScreen_onComplete(titleScreen *self, Event *param1)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(Loader *, self, self->l, AS3_AS((void *)DisplayObjectContainer_getChildAt((DisplayObjectContainer *)self->animations, 0), Loader));
	AS3_STORE_FIELD(MovieClip *, self, self->mc, AS3_AS((void *)Loader_get_content(self->l), MovieClip));
	MovieClip_gotoAndPlay((MovieClip *)self->mc, any_num(13), NULL);
	AS3_STORE_WB_ANY(self->waitforload, any_bool(false));
}

void titleScreen_fadeStart(titleScreen *self, Any param1)
{
	AS3_SELF(self);
	if (FlxSprite_get_alpha((FlxSprite *)self->startGame) == 1) {
		(GTweener_inited ? (void)0 : GTweener_static_init()), GTweener_to(any_obj(self->startGame), 1, any_obj(Dict_of(1, "alpha", any_num(0))), any_obj(Dict_of(1, "onComplete", any_fn(self, (void *)titleScreen_fadeStart))), any_obj(NULL));
		(GTweener_inited ? (void)0 : GTweener_static_init()), GTweener_to(any_obj(self->startGameShadow), 1.5, any_obj(Dict_of(1, "alpha", any_num(0))), any_obj(NULL), any_obj(NULL));
	} else {
		(GTweener_inited ? (void)0 : GTweener_static_init()), GTweener_to(any_obj(self->startGame), 1, any_obj(Dict_of(1, "alpha", any_num(1))), any_obj(Dict_of(1, "onComplete", any_fn(self, (void *)titleScreen_fadeStart))), any_obj(NULL));
		(GTweener_inited ? (void)0 : GTweener_static_init()), GTweener_to(any_obj(self->startGameShadow), 1.5, any_obj(Dict_of(1, "alpha", any_num(1))), any_obj(NULL), any_obj(NULL));
	}
}

void titleScreen_timeOut(titleScreen *self, Any param1)
{
	AS3_SELF(self);
	if (self->waitingForVariable) {
		self->waitingForVariable = false;
		if (HB_IS_GENERIC) {
			AS3_NN(FlxText *, self->errorGameShadow)->visible = true;
			AS3_NN(FlxText *, self->errorGame)->visible = true;
		}
	}
}

void titleScreen_update(titleScreen *self)
{
	FlxText *_t1;
	const char *_t2;
	FlxText *_t3;
	const char *_t4;
	AS3_SELF(self);
	SUPER(FlxState_update((FlxState *)self));
	if (self->waitingForVariable) {
		FlxText_set_text(self->startGameShadow, "Loading Highscores. Please Wait ...");
		FlxText_set_text(self->startGame, "Loading Highscores. Please Wait ...");
	} else {
		_t1 = self->startGameShadow, FlxText_set_text(_t1, (_t2 = NativeText_lang("titleScreen.update#3", "Press Space Bar To Start")));
		_t3 = self->startGame, FlxText_set_text(_t3, (_t4 = NativeText_lang("titleScreen.update#4", "Press Space Bar To Start")));
	}
	if (((FlxKeyboard_justPressed((FlxKeyboard *)FlxG_keys, "SPACE") && !self->waitingForVariable) && !self->playRequested) && !self->creditsRequested) {
		self->playRequested = true;
		MovieClip_gotoAndPlay((MovieClip *)self->mc, any_num(0), NULL);
		AS3_STORE_FIELD(FlxState *, self, self->nextGameState, (FlxState *)BlocksGameScreen_new());
	}
	if (((FlxKeyboard_justPressed((FlxKeyboard *)FlxG_keys, "C") && !self->waitingForVariable) && !self->creditsRequested) && !self->playRequested) {
		self->creditsRequested = true;
		MovieClip_gotoAndPlay((MovieClip *)self->mc, any_num(0), NULL);
		AS3_STORE_FIELD(FlxState *, self, self->nextGameState, (FlxState *)creditsScreen_new());
	}
	if (((self->playRequested || self->creditsRequested)) && (MovieClip_get_currentFrame(self->mc) == 12)) {
		(Log_inited ? (void)0 : Log_static_init()), Log_Play();
		FlxG_set_state(self->nextGameState);
	}
}

void titleScreen_varsLoaded(titleScreen *self, Event *param1)
{
	int32_t _loc2_ = 0;
	const void *_t1;
	AS3_SELF(self);
	_loc2_ = 0;
	while (_loc2_ < 10) {
		if (any_to_bool(AS3_NN(URLLoader *, self->loader)->data) && any_to_bool(dyn_index_in(&titleScreen_class, AS3_NN(URLLoader *, self->loader)->data, any_str(AS3_CAT("name", as3_num_str((((int64_t)_loc2_ + 1)))))))) {
			dyn_index_set_in(&titleScreen_class, AS3_NN(SharedObject *, HB_Data_Engine_sharedObject)->data, any_str(AS3_CAT("name", as3_num_str(_loc2_))), dyn_index_in(&titleScreen_class, AS3_NN(URLLoader *, self->loader)->data, any_str(AS3_CAT("name", as3_num_str((((int64_t)_loc2_ + 1)))))));
			dyn_index_set_in(&titleScreen_class, AS3_NN(SharedObject *, HB_Data_Engine_sharedObject)->data, any_str(AS3_CAT("score", as3_num_str(_loc2_))), dyn_index_in(&titleScreen_class, AS3_NN(URLLoader *, self->loader)->data, any_str(AS3_CAT("score", as3_num_str((((int64_t)_loc2_ + 1)))))));
		} else {
			dyn_index_set_in(&titleScreen_class, AS3_NN(SharedObject *, HB_Data_Engine_sharedObject)->data, any_str(AS3_CAT("score", as3_num_str(_loc2_))), any_num(0));
			dyn_index_set_in(&titleScreen_class, AS3_NN(SharedObject *, HB_Data_Engine_sharedObject)->data, any_str(AS3_CAT("name", as3_num_str(_loc2_))), any_str("Empty"));
		}
		_loc2_++;
	}
	_t1 = &HB_Data_Engine_class, HB_Data_Engine_lastScoreObtain = as3_getTimer();
	HB_Data_Engine_saveData();
	self->waitingForVariable = false;
}

void titleScreen_goToMyURL(titleScreen *self, MouseEvent *param1)
{
	AS3_SELF(self);
	pkgfn_navigateToURL_call(URLRequest_new(HB_COMPANY_URL), NULL);
}

void titleScreen_DisplayScores(titleScreen *self, As3List *param1)
{
	Any _loc3_ = ANY_NULL;
	Number _loc2_ = NAN;
	const char *_t1;
	AS3_SELF(self);
	_loc3_ = any_obj(NULL);
	_loc2_ = 0;
	while (_loc2_ < 10) {
		if ((param1 != NULL) && (_loc2_ < List_length(AS3_NN(As3List *, param1)))) {
			_loc3_ = List_getN(param1, _loc2_);
			_t1 = AS3_CAT("Got gcore with name ", any_to_str(dyn_get_site(&_dx1, &titleScreen_class, _loc3_, "Name")), " and score ", any_to_str(dyn_get_site(&_dx2, &titleScreen_class, _loc3_, "Points"))), (As3_traceOn ? as3_trace(_t1) : (void)0);
			dyn_index_set_in(&titleScreen_class, AS3_NN(SharedObject *, HB_Data_Engine_sharedObject)->data, any_str(AS3_CAT("name", as3_num_str(_loc2_))), dyn_get_site(&_dx3, &titleScreen_class, _loc3_, "Name"));
			dyn_index_set_in(&titleScreen_class, AS3_NN(SharedObject *, HB_Data_Engine_sharedObject)->data, any_str(AS3_CAT("score", as3_num_str(_loc2_))), dyn_get_site(&_dx4, &titleScreen_class, _loc3_, "Points"));
		} else {
			dyn_index_set_in(&titleScreen_class, AS3_NN(SharedObject *, HB_Data_Engine_sharedObject)->data, any_str(AS3_CAT("score", as3_num_str(_loc2_))), any_num(0));
			dyn_index_set_in(&titleScreen_class, AS3_NN(SharedObject *, HB_Data_Engine_sharedObject)->data, any_str(AS3_CAT("name", as3_num_str(_loc2_))), any_str("Empty"));
		}
		_loc2_++;
	}
	self->waitingForVariable = false;
}

void titleScreen_goToHBURL(titleScreen *self, MouseEvent *param1)
{
	AS3_SELF(self);
	if ((AS3_NN(FlxMouse *, FlxG_mouse)->x > 90) && (AS3_NN(FlxMouse *, FlxG_mouse)->x < 200)) {
		if (AS3_NN(FlxMouse *, FlxG_mouse)->y > 450) {
			pkgfn_navigateToURL_call(URLRequest_new("http://www.halfbot.com"), NULL);
		}
	}
}

void titleScreen_create(titleScreen *self)
{
	Any _loc4_ = ANY_UNDEF;
	FlxSprite *_loc5_ = NULL;
	FlxSprite *_loc6_ = NULL;
	Any _loc7_ = ANY_UNDEF;
	FlxSprite *_loc9_ = NULL;
	Any _loc10_ = ANY_UNDEF;
	const void *_loc1_ = NULL;
	Any _loc2_ = ANY_UNDEF;
	FlxSprite *_loc3_ = NULL;
	bool _loc8_ = false;
	FlxText *_t1;
	const char *_t2;
	FlxText *_t3;
	const char *_t4;
	AS3_SELF(self);
	_loc4_ = ANY_UNDEF;
	_loc5_ = NULL;
	_loc6_ = NULL;
	_loc7_ = ANY_UNDEF;
	_loc9_ = NULL;
	_loc10_ = ANY_UNDEF;
	_loc1_ = &titleScreen_blockman_title_class;
	HB_Data_Engine_initializeSoundSaveData();
	_loc2_ = any_obj(FlxButton_new(0, 0, any_fn(self, (void *)titleScreen_goToHBURL)));
	_loc3_ = FlxSprite_new(0, 0, _loc1_);
	dyn_set_site(&_dx6, &titleScreen_class, dyn_get_site(&_dx5, &titleScreen_class, _loc2_, "scrollFactor"), "y", any_num(0));
	dyn_callv_site(&_dx7, &titleScreen_class, _loc2_, "loadGraphic", 1, (Any[]){any_obj(_loc3_)});
	FlxState_add((FlxState *)self, AS3_ANY_TO(FlxObject *, _loc2_, &FlxObject_class));
	AS3_STORE_FIELD(FlxText *, self, self->startGameShadow, FlxText_new(1, (Number)(((int64_t)((int64_t)FlxG_height - 51) + 1)), FlxG_width, NULL, true));
	AS3_NN(FlxPoint *, AS3_NN(FlxText *, self->startGameShadow)->scrollFactor)->y = 0;
	AS3_NN(FlxPoint *, AS3_NN(FlxText *, self->startGameShadow)->scrollFactor)->x = 0;
	FlxText_setFormat((FlxText *)self->startGameShadow, "system", 8, 0, "center", 0);
	FlxState_add((FlxState *)self, (FlxObject *)self->startGameShadow);
	_t1 = self->startGameShadow, FlxText_set_text(_t1, (_t2 = NativeText_lang("titleScreen.create#3", "SPACE BAR TO START")));
	AS3_STORE_FIELD(FlxText *, self, self->startGame, FlxText_new(0, (Number)(((int64_t)FlxG_height - 51)), FlxG_width, NULL, true));
	AS3_NN(FlxPoint *, AS3_NN(FlxText *, self->startGame)->scrollFactor)->y = 0;
	AS3_NN(FlxPoint *, AS3_NN(FlxText *, self->startGame)->scrollFactor)->x = 0;
	FlxText_setFormat((FlxText *)self->startGame, "system", 8, 268435455, "center", 0);
	FlxState_add((FlxState *)self, (FlxObject *)self->startGame);
	_t3 = self->startGame, FlxText_set_text(_t3, (_t4 = NativeText_lang("titleScreen.create#6", "SPACE BAR TO START")));
	AS3_STORE_FIELD(FlxText *, self, self->controlesGameShadow, FlxText_new(1, (Number)(((int64_t)((int64_t)FlxG_height - 20) + 1)), FlxG_width, NULL, true));
	AS3_NN(FlxPoint *, AS3_NN(FlxText *, self->controlesGameShadow)->scrollFactor)->y = 0;
	AS3_NN(FlxPoint *, AS3_NN(FlxText *, self->controlesGameShadow)->scrollFactor)->x = 0;
	FlxText_setFormat((FlxText *)self->controlesGameShadow, "system", 8, 0, "center", 0);
	FlxSprite_set_alpha((FlxSprite *)self->controlesGameShadow, 1);
	FlxState_add((FlxState *)self, (FlxObject *)self->controlesGameShadow);
	FlxText_set_text(self->controlesGameShadow, "(c) 2010 Halfbot.com");
	AS3_STORE_FIELD(FlxText *, self, self->controlesGame, FlxText_new(0, (Number)(((int64_t)FlxG_height - 20)), FlxG_width, NULL, true));
	AS3_NN(FlxPoint *, AS3_NN(FlxText *, self->controlesGame)->scrollFactor)->y = 0;
	AS3_NN(FlxPoint *, AS3_NN(FlxText *, self->controlesGame)->scrollFactor)->x = 0;
	FlxText_setFormat((FlxText *)self->controlesGame, "system", 8, 9924659, "center", 0);
	FlxSprite_set_alpha((FlxSprite *)self->controlesGame, 1);
	FlxState_add((FlxState *)self, (FlxObject *)self->controlesGame);
	FlxText_set_text(self->controlesGame, "(c) 2010 Halfbot.com");
	AS3_STORE_FIELD(FlxText *, self, self->errorGameShadow, FlxText_new(1, (Number)(((int64_t)((int64_t)FlxG_height - 65) + 1)), FlxG_width, NULL, true));
	AS3_NN(FlxPoint *, AS3_NN(FlxText *, self->errorGameShadow)->scrollFactor)->y = 0;
	AS3_NN(FlxPoint *, AS3_NN(FlxText *, self->errorGameShadow)->scrollFactor)->x = 0;
	FlxText_setFormat((FlxText *)self->errorGameShadow, "system", 8, 0, "center", 0);
	FlxSprite_set_alpha((FlxSprite *)self->errorGameShadow, 0.9);
	FlxState_add((FlxState *)self, (FlxObject *)self->errorGameShadow);
	AS3_NN(FlxText *, self->errorGameShadow)->visible = false;
	FlxText_set_text(self->errorGameShadow, "SERVER: GLOBAL SCORES FAILED TO LOAD!");
	AS3_STORE_FIELD(FlxText *, self, self->errorGame, FlxText_new(0, (Number)(((int64_t)FlxG_height - 65)), FlxG_width, NULL, true));
	AS3_NN(FlxPoint *, AS3_NN(FlxText *, self->errorGame)->scrollFactor)->y = 0;
	AS3_NN(FlxPoint *, AS3_NN(FlxText *, self->errorGame)->scrollFactor)->x = 0;
	FlxText_setFormat((FlxText *)self->errorGame, "system", 8, 11145489, "center", 0);
	FlxSprite_set_alpha((FlxSprite *)self->errorGame, 0.9);
	FlxState_add((FlxState *)self, (FlxObject *)self->errorGame);
	AS3_NN(FlxText *, self->errorGame)->visible = false;
	FlxText_set_text(self->errorGame, "SERVER: GLOBAL SCORES FAILED TO LOAD!");
	titleScreen_fadeStart((titleScreen *)self, any_obj(NULL));
	FlxMouse_show((FlxMouse *)FlxG_mouse, NULL, 0, 0);
	_loc4_ = any_obj(FlxButton_new(5, (int32_t)(uint32_t)(((int64_t)FlxG_height - 40)), any_fn(self, (void *)titleScreen_helpButtonPress)));
	_loc5_ = FlxSprite_new(0, 0, self->ImgHelp);
	dyn_set_site(&_dx9, &titleScreen_class, dyn_get_site(&_dx8, &titleScreen_class, _loc4_, "scrollFactor"), "y", any_num(0));
	AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, _loc5_)->scale)->x = 1;
	AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, _loc5_)->scale)->y = 1;
	dyn_callv_site(&_dx10, &titleScreen_class, _loc4_, "loadGraphic", 1, (Any[]){any_obj(_loc5_)});
	FlxState_add((FlxState *)self, AS3_ANY_TO(FlxObject *, _loc4_, &FlxObject_class));
	_loc6_ = FlxSprite_new(0, 0, self->ImgMore);
	_loc7_ = any_obj(FlxButton_new(AS3_INT((((Number)FlxG_width / 2) - ((Number)(AS3_NN(FlxSprite *, _loc6_)->width) / 2))), (int32_t)(uint32_t)(((int64_t)FlxG_height - 85)), any_fn(self, (void *)titleScreen_moreButtonPress)));
	dyn_set_site(&_dx12, &titleScreen_class, dyn_get_site(&_dx11, &titleScreen_class, _loc7_, "scrollFactor"), "y", any_num(0));
	AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, _loc6_)->scale)->x = 1;
	AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, _loc6_)->scale)->y = 1;
	dyn_callv_site(&_dx13, &titleScreen_class, _loc7_, "loadGraphic", 1, (Any[]){any_obj(_loc6_)});
	FlxState_add((FlxState *)self, AS3_ANY_TO(FlxObject *, _loc7_, &FlxObject_class));
	if (HB_IS_GAME_BUTLER) {
		_loc9_ = FlxSprite_new(0, 0, self->ImgGB);
		_loc10_ = any_obj(FlxButton_new(AS3_INT((((Number)FlxG_width / 2) - ((Number)(AS3_NN(FlxSprite *, _loc9_)->width) / 2))), 10, any_fn(self, (void *)titleScreen_moreButtonPress)));
		dyn_set_site(&_dx15, &titleScreen_class, dyn_get_site(&_dx14, &titleScreen_class, _loc10_, "scrollFactor"), "y", any_num(0));
		AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, _loc9_)->scale)->x = 1;
		AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, _loc9_)->scale)->y = 1;
		dyn_callv_site(&_dx16, &titleScreen_class, _loc10_, "loadGraphic", 1, (Any[]){any_obj(_loc9_)});
		FlxState_add((FlxState *)self, AS3_ANY_TO(FlxObject *, _loc10_, &FlxObject_class));
	}
	FlxG_play(self->theMusic, 0.5, true);
	_loc8_ = false;
	if (((int64_t)(as3_getTimer()) - HB_Data_Engine_lastScoreObtain) <= (((Number)60 * 1000) * 5)) {
	}
	titleScreen_ShowScores((titleScreen *)self);
	(GTweener_inited ? (void)0 : GTweener_static_init()), GTweener_to(any_obj(self), 10, any_obj(Dict_of(1, "waitTimeOut", any_num(0))), any_obj(Dict_of(1, "onComplete", any_fn(self, (void *)titleScreen_timeOut))), any_obj(NULL));
	AS3_STORE_FIELD(MovieClip *, self, self->animations, ((MovieClip *)any_cast(as3_newv(self->trans, 0, NULL), &MovieClip_class)));
	V_EventDispatcher_addEventListener(self->animations, Event_COMPLETE, any_fn(self, (void *)titleScreen_onComplete), false, 0, false);
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)self->animations);
}

bool titleScreen_inited;
void titleScreen_static_init(void)
{
	if (titleScreen_inited)
		return;
	titleScreen_inited = true;
	FlxState_static_init();
}
