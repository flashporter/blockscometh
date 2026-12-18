/* halfbot/game/gameScreen/creditsScreen.as (translated by as2c: do not edit, fix the tool) */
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

static const GameVT creditsScreen_gvt = {
	.DisplayObject_contentRect = (void *)Sprite_contentRect,
	.DisplayObject_contentBox = (void *)DisplayObject_contentBox,
	.DisplayObject_renderContent = (void *)Sprite_renderContent,
	.FlxState_render = (void *)creditsScreen_render,
	.FlxState_update = (void *)creditsScreen_update,
	.FlxState_create = (void *)creditsScreen_create,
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
static const As3GcRef creditsScreen_gcRefs[] = {
	{(uint16_t)offsetof(creditsScreen, _listeners), 1},
	{(uint16_t)offsetof(creditsScreen, _dispatchTarget), 1},
	{(uint16_t)offsetof(creditsScreen, name), 0},
	{(uint16_t)offsetof(creditsScreen, _mask), 0},
	{(uint16_t)offsetof(creditsScreen, _maskOwner), 0},
	{(uint16_t)offsetof(creditsScreen, _parent), 0},
	{(uint16_t)offsetof(creditsScreen, loadedBy), 0},
	{(uint16_t)offsetof(creditsScreen, blendMode), 0},
	{(uint16_t)offsetof(creditsScreen, filters), 0},
	{(uint16_t)offsetof(creditsScreen, scrollRect), 0},
	{(uint16_t)offsetof(creditsScreen, opaqueBackground), 1},
	{(uint16_t)offsetof(creditsScreen, accessibilityProperties), 1},
	{(uint16_t)offsetof(creditsScreen, scale9Grid), 0},
	{(uint16_t)offsetof(creditsScreen, _clipBd), 0},
	{(uint16_t)offsetof(creditsScreen, _filterBd), 0},
	{(uint16_t)offsetof(creditsScreen, _cacheBd), 0},
	{(uint16_t)offsetof(creditsScreen, _ct), 0},
	{(uint16_t)offsetof(creditsScreen, focusRect), 1},
	{(uint16_t)offsetof(creditsScreen, contextMenu), 1},
	{(uint16_t)offsetof(creditsScreen, _children), 0},
	{(uint16_t)offsetof(creditsScreen, hitArea), 0},
	{(uint16_t)offsetof(creditsScreen, soundTransform), 1},
	{(uint16_t)offsetof(creditsScreen, _graphics), 0},
	{(uint16_t)offsetof(creditsScreen, defaultGroup), 0},
	{(uint16_t)offsetof(creditsScreen, trans), 0},
	{(uint16_t)offsetof(creditsScreen, loader), 0},
	{(uint16_t)offsetof(creditsScreen, backtogame), 1},
	{(uint16_t)offsetof(creditsScreen, mc), 0},
	{(uint16_t)offsetof(creditsScreen, errorGame), 0},
	{(uint16_t)offsetof(creditsScreen, nextGameState), 0},
	{(uint16_t)offsetof(creditsScreen, controlesGame), 0},
	{(uint16_t)offsetof(creditsScreen, errorGameShadow), 0},
	{(uint16_t)offsetof(creditsScreen, controlesGameShadow), 0},
	{(uint16_t)offsetof(creditsScreen, ImgBack), 0},
	{(uint16_t)offsetof(creditsScreen, l), 0},
	{(uint16_t)offsetof(creditsScreen, startGameShadow), 0},
	{(uint16_t)offsetof(creditsScreen, waitforload), 1},
	{(uint16_t)offsetof(creditsScreen, startGame), 0},
	{(uint16_t)offsetof(creditsScreen, animations), 0},
	{(uint16_t)offsetof(creditsScreen, theMusic), 0},
	{(uint16_t)offsetof(creditsScreen, ImgGB), 0},
};
const As3Class creditsScreen_class = {
	"creditsScreen", &FlxState_class, (void *(*)(void))creditsScreen_new,
	.gvt = &creditsScreen_gvt,
	.gcRefs = creditsScreen_gcRefs,
	.gcRefCount = 41,
};

creditsScreen *creditsScreen_new(void)
{
	if (!creditsScreen_inited)
		creditsScreen_static_init();
	creditsScreen *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &creditsScreen_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	self->waitTimeOut = 10;
	AS3_STORE_WB_ANY(self->backtogame, any_bool(false));
	AS3_STORE_FIELD(MovieClip *, self, self->mc, NULL);
	self->waitingForVariable = true;
	self->playRequested = false;
	AS3_STORE_WB_ANY(self->waitforload, any_bool(true));
	creditsScreen_ctor(self);
	return self;
}

void creditsScreen_ctor(creditsScreen *self)
{
	AS3_STORE_FIELD(const void *, self, self->trans, &creditsScreen_trans_class);
	AS3_STORE_FIELD(URLLoader *, self, self->loader, URLLoader_new(NULL));
	AS3_STORE_FIELD(const void *, self, self->ImgBack, &creditsScreen_ImgBack_class);
	AS3_STORE_FIELD(const void *, self, self->theMusic, &creditsScreen_theMusic_class);
	AS3_STORE_FIELD(const void *, self, self->ImgGB, &creditsScreen_ImgGB_class);
	SUPER(FlxState_ctor((FlxState *)self));
}

void creditsScreen_update(creditsScreen *self)
{
	AS3_SELF(self);
	SUPER(FlxState_update((FlxState *)self));
	if (FlxKeyboard_justPressed((FlxKeyboard *)FlxG_keys, "SPACE") && !self->playRequested) {
		self->playRequested = true;
		MovieClip_gotoAndPlay((MovieClip *)self->mc, any_num(0), NULL);
		AS3_STORE_FIELD(FlxState *, self, self->nextGameState, (FlxState *)titleScreen_new());
	}
	if (self->playRequested && (MovieClip_get_currentFrame(self->mc) == 12)) {
		FlxG_set_state(self->nextGameState);
	}
}

void creditsScreen_create(creditsScreen *self)
{
	FlxSprite *_loc7_ = NULL;
	Any _loc8_ = ANY_UNDEF;
	const void *_loc1_ = NULL;
	Any _loc2_ = ANY_UNDEF;
	FlxSprite *_loc3_ = NULL;
	bool _loc4_ = false;
	Any _loc5_ = ANY_UNDEF;
	FlxSprite *_loc6_ = NULL;
	AS3_SELF(self);
	_loc7_ = NULL;
	_loc8_ = ANY_UNDEF;
	_loc1_ = &creditsScreen_blockman_title_class;
	_loc2_ = any_obj(FlxButton_new(0, 0, any_fn(self, (void *)creditsScreen_goToHBURL)));
	_loc3_ = FlxSprite_new(0, 0, _loc1_);
	dyn_set_site(&_dx2, &creditsScreen_class, dyn_get_site(&_dx1, &creditsScreen_class, _loc2_, "scrollFactor"), "y", any_num(0));
	dyn_callv_site(&_dx3, &creditsScreen_class, _loc2_, "loadGraphic", 1, (Any[]){any_obj(_loc3_)});
	FlxState_add((FlxState *)self, AS3_ANY_TO(FlxObject *, _loc2_, &FlxObject_class));
	FlxG_play(self->theMusic, 0.5, true);
	_loc4_ = false;
	FlxMouse_show((FlxMouse *)FlxG_mouse, NULL, 0, 0);
	_loc5_ = any_obj(FlxButton_new(5, (int32_t)(uint32_t)(((int64_t)FlxG_height - 40)), any_fn(self, (void *)creditsScreen_backButtonPress)));
	_loc6_ = FlxSprite_new(0, 0, self->ImgBack);
	dyn_set_site(&_dx5, &creditsScreen_class, dyn_get_site(&_dx4, &creditsScreen_class, _loc5_, "scrollFactor"), "y", any_num(0));
	AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, _loc6_)->scale)->x = 1;
	AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, _loc6_)->scale)->y = 1;
	dyn_callv_site(&_dx6, &creditsScreen_class, _loc5_, "loadGraphic", 1, (Any[]){any_obj(_loc6_)});
	FlxState_add((FlxState *)self, AS3_ANY_TO(FlxObject *, _loc5_, &FlxObject_class));
	if (HB_IS_GAME_BUTLER) {
		_loc7_ = FlxSprite_new(0, 0, self->ImgGB);
		_loc8_ = any_obj(FlxButton_new(AS3_INT(((((Number)FlxG_width / 2) - ((Number)(AS3_NN(FlxSprite *, _loc7_)->width) / 2)) + 80)), AS3_INT(((FlxG_height - AS3_NN(FlxSprite *, _loc7_)->height) - 10)), any_fn(self, (void *)creditsScreen_moreButtonPress)));
		dyn_set_site(&_dx8, &creditsScreen_class, dyn_get_site(&_dx7, &creditsScreen_class, _loc8_, "scrollFactor"), "y", any_num(0));
		AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, _loc7_)->scale)->x = 1;
		AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, _loc7_)->scale)->y = 1;
		dyn_callv_site(&_dx9, &creditsScreen_class, _loc8_, "loadGraphic", 1, (Any[]){any_obj(_loc7_)});
		FlxState_add((FlxState *)self, AS3_ANY_TO(FlxObject *, _loc8_, &FlxObject_class));
	}
	AS3_STORE_FIELD(MovieClip *, self, self->animations, ((MovieClip *)any_cast(as3_newv(self->trans, 0, NULL), &MovieClip_class)));
	V_EventDispatcher_addEventListener(self->animations, Event_COMPLETE, any_fn(self, (void *)creditsScreen_onComplete), false, 0, false);
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)self->animations);
}

void creditsScreen_backButtonPress(creditsScreen *self)
{
	AS3_SELF(self);
	if (!self->playRequested) {
		self->playRequested = true;
		MovieClip_gotoAndPlay((MovieClip *)self->mc, any_num(0), NULL);
		if (any_to_bool(self->backtogame)) {
			AS3_STORE_FIELD(FlxState *, self, self->nextGameState, (FlxState *)BlocksGameScreen_new());
		} else {
			AS3_STORE_FIELD(FlxState *, self, self->nextGameState, (FlxState *)titleScreen_new());
		}
	}
}

void creditsScreen_moreButtonPress(creditsScreen *self)
{
	AS3_SELF(self);
	if (HB_IS_GENERIC) {
		(FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_openURL("http://www.halfbot.com");
	} else if (HB_IS_GAME_BUTLER) {
		(FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_openURL("http://www.gamesbutler.com/");
	}
}

void creditsScreen_goToMyURL(creditsScreen *self, MouseEvent *param1)
{
	AS3_SELF(self);
	pkgfn_navigateToURL_call(URLRequest_new(HB_COMPANY_URL), NULL);
}

void creditsScreen_render(creditsScreen *self)
{
	AS3_SELF(self);
	if (any_to_bool(self->waitforload)) {
		return;
	}
	SUPER(FlxState_render((FlxState *)self));
}

void creditsScreen_goToHBURL(creditsScreen *self, MouseEvent *param1)
{
	AS3_SELF(self);
	if (AS3_NN(FlxMouse *, FlxG_mouse)->y < 260) {
		pkgfn_navigateToURL_call(URLRequest_new("http://www.halfbot.com"), NULL);
	}
}

void creditsScreen_onComplete(creditsScreen *self, Event *param1)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(Loader *, self, self->l, AS3_AS((void *)DisplayObjectContainer_getChildAt((DisplayObjectContainer *)self->animations, 0), Loader));
	AS3_STORE_FIELD(MovieClip *, self, self->mc, AS3_AS((void *)Loader_get_content(self->l), MovieClip));
	MovieClip_gotoAndPlay((MovieClip *)self->mc, any_num(13), NULL);
	AS3_STORE_WB_ANY(self->waitforload, any_bool(false));
}

bool creditsScreen_inited;
void creditsScreen_static_init(void)
{
	if (creditsScreen_inited)
		return;
	creditsScreen_inited = true;
	FlxState_static_init();
}
