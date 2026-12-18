/* halfbot/game/gameScreen/gameScreen.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT gameScreen_gvt = {
	.DisplayObject_contentRect = (void *)Sprite_contentRect,
	.DisplayObject_contentBox = (void *)DisplayObject_contentBox,
	.DisplayObject_renderContent = (void *)Sprite_renderContent,
	.FlxState_render = (void *)FlxState_render,
	.FlxState_update = (void *)gameScreen_update,
	.FlxState_create = (void *)gameScreen_create,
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
static const As3GcRef gameScreen_gcRefs[] = {
	{(uint16_t)offsetof(gameScreen, _listeners), 1},
	{(uint16_t)offsetof(gameScreen, _dispatchTarget), 1},
	{(uint16_t)offsetof(gameScreen, name), 0},
	{(uint16_t)offsetof(gameScreen, _mask), 0},
	{(uint16_t)offsetof(gameScreen, _maskOwner), 0},
	{(uint16_t)offsetof(gameScreen, _parent), 0},
	{(uint16_t)offsetof(gameScreen, loadedBy), 0},
	{(uint16_t)offsetof(gameScreen, blendMode), 0},
	{(uint16_t)offsetof(gameScreen, filters), 0},
	{(uint16_t)offsetof(gameScreen, scrollRect), 0},
	{(uint16_t)offsetof(gameScreen, opaqueBackground), 1},
	{(uint16_t)offsetof(gameScreen, accessibilityProperties), 1},
	{(uint16_t)offsetof(gameScreen, scale9Grid), 0},
	{(uint16_t)offsetof(gameScreen, _clipBd), 0},
	{(uint16_t)offsetof(gameScreen, _filterBd), 0},
	{(uint16_t)offsetof(gameScreen, _cacheBd), 0},
	{(uint16_t)offsetof(gameScreen, _ct), 0},
	{(uint16_t)offsetof(gameScreen, focusRect), 1},
	{(uint16_t)offsetof(gameScreen, contextMenu), 1},
	{(uint16_t)offsetof(gameScreen, _children), 0},
	{(uint16_t)offsetof(gameScreen, hitArea), 0},
	{(uint16_t)offsetof(gameScreen, soundTransform), 1},
	{(uint16_t)offsetof(gameScreen, _graphics), 0},
	{(uint16_t)offsetof(gameScreen, defaultGroup), 0},
	{(uint16_t)offsetof(gameScreen, cannon_shadow), 0},
	{(uint16_t)offsetof(gameScreen, scene2D), 0},
	{(uint16_t)offsetof(gameScreen, cannon_smoke_array), 0},
	{(uint16_t)offsetof(gameScreen, backgroundSprite), 0},
	{(uint16_t)offsetof(gameScreen, lastPoint), 0},
	{(uint16_t)offsetof(gameScreen, ball), 0},
};
const As3Class gameScreen_class = {
	"gameScreen", &FlxState_class, (void *(*)(void))gameScreen_new,
	.gvt = &gameScreen_gvt,
	.gcRefs = gameScreen_gcRefs,
	.gcRefCount = 30,
};

gameScreen *gameScreen_new(void)
{
	if (!gameScreen_inited)
		gameScreen_static_init();
	gameScreen *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &gameScreen_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	self->smoke_cache_amt = 5;
	gameScreen_ctor(self);
	return self;
}

void gameScreen_ctor(gameScreen *self)
{
	AS3_STORE_FIELD(Point *, self, self->lastPoint, Point_alloc(0, 0));
	SUPER(FlxState_ctor((FlxState *)self));
}

void gameScreen_create(gameScreen *self)
{
	FlxSprite *_loc2_ = NULL;
	Bitmap *_loc1_ = NULL;
	Number _loc3_ = NAN;
	Point *_t1;
	Point *_t2;
	AS3_SELF(self);
	_loc2_ = NULL;
	_loc1_ = AS3_ANY_TO(Bitmap *, as3_newv(AS3_NN(HB_GameResources *, HB_GameData_GAME_RES)->background_image, 0, NULL), &Bitmap_class);
	AS3_STORE_FIELD(FlxSprite *, self, self->backgroundSprite, FlxSprite_new((((Number)HB_SCREEN_WIDTH / 2) - ((Number)(V_DisplayObject_get_width(_loc1_)) / 2)), (((Number)HB_SCREEN_HEIGHT / 2) - ((Number)(V_DisplayObject_get_height(_loc1_)) / 2)), AS3_NN(HB_GameResources *, HB_GameData_GAME_RES)->background_image));
	FlxState_add((FlxState *)self, (FlxObject *)self->backgroundSprite);
	AS3_STORE_FIELD(FlxSprite *, self, self->cannon_shadow, FlxSprite_new(0, 0, AS3_NN(HB_GameResources *, HB_GameData_GAME_RES)->image_cannon_ball_shadow));
	FlxState_add((FlxState *)self, (FlxObject *)self->cannon_shadow);
	AS3_STORE_FIELD(As3List *, self, self->cannon_smoke_array, List_new());
	_loc3_ = 0;
	while (_loc3_ < self->smoke_cache_amt) {
		_loc2_ = FlxSprite_new(0, 0, AS3_NN(HB_GameResources *, HB_GameData_GAME_RES)->image_cannon_ball_smoke);
		FlxSprite_loadGraphic((FlxSprite *)_loc2_, AS3_NN(HB_GameResources *, HB_GameData_GAME_RES)->image_cannon_ball_smoke, true, false, 32, 32, false);
		AS3_NN(FlxSprite *, _loc2_)->visible = false;
		FlxSprite_addAnimation((FlxSprite *)_loc2_, "explode", LIST(any_num(0), any_num(1), any_num(2), any_num(3)), 10, false);
		FlxSprite_play((FlxSprite *)_loc2_, "explode", false);
		FlxState_add((FlxState *)self, (FlxObject *)_loc2_);
		List_push(AS3_NN(As3List *, self->cannon_smoke_array), any_obj(_loc2_));
		_loc3_++;
	}
	AS3_STORE_FIELD(HB_Scene *, self, self->scene2D, HB_Scene_new(0, 0, 10, 15));
	FlxState_add((FlxState *)self, (FlxObject *)self->scene2D);
	AS3_STORE_FIELD(cannon_ball *, self, self->ball, cannon_ball_new(500, 100, self->cannon_shadow, self->cannon_smoke_array));
	FlxState_add((FlxState *)self, (FlxObject *)self->ball);
	_t1 = Point_alloc(500, 100), _t2 = Point_alloc(300, 300), cannon_ball_fireCannon((cannon_ball *)self->ball, _t1, _t2, 50);
	AS3_NN(cannon_ball *, self->ball)->visible = false;
	AS3_NN(FlxSprite *, self->cannon_shadow)->visible = false;
	FlxMouse_show((FlxMouse *)FlxG_mouse, NULL, 0, 0);
	if (HB_EDITOR) {
		gameScreen_setupEditor((gameScreen *)self);
	}
}

Any gameScreen_onClick(gameScreen *self, Any param1)
{
	AS3_SELF(self);
	return ANY_UNDEF;
}

Any gameScreen_setupEditor(gameScreen *self)
{
	Window *_loc1_ = NULL;
	Any _loc2_ = ANY_UNDEF;
	AS3_SELF(self);
	_loc1_ = Window_new((DisplayObjectContainer *)self, ((Number)HB_SCREEN_WIDTH / 4), 0, "Tools");
	V_DisplayObject_set_width((Component *)_loc1_, ((Number)HB_SCREEN_WIDTH / 2));
	V_DisplayObject_set_height((Component *)_loc1_, ((Number)HB_SCREEN_HEIGHT / 4));
	Window_set_hasMinimizeButton(_loc1_, true);
	Window_set_minimized(_loc1_, true);
	_loc2_ = any_obj(PushButton_new(Window_get_content(_loc1_), 10, 10, "New Crumb", any_fn(self, (void *)gameScreen_onClick)));
	_loc2_ = any_obj(PushButton_new(Window_get_content(_loc1_), 10, 30, "Delete Selected", any_fn(self, (void *)gameScreen_onClick)));
	_loc2_ = any_obj(PushButton_new(Window_get_content(_loc1_), 10, 50, "Toggle Grid", any_fn(self, (void *)gameScreen_onToggleGrid)));
	Mouse_show();
	return ANY_UNDEF;
}

void gameScreen_update(gameScreen *self)
{
	Point *_t1;
	Point *_t2;
	AS3_SELF(self);
	SUPER(FlxState_update((FlxState *)self));
	if (FlxMouse_justReleased((FlxMouse *)FlxG_mouse)) {
		_t1 = Point_alloc(((Number)HB_SCREEN_WIDTH / 2), 5), _t2 = Point_alloc(AS3_NN(FlxMouse *, FlxG_mouse)->x, AS3_NN(FlxMouse *, FlxG_mouse)->y), cannon_ball_fireCannon((cannon_ball *)self->ball, _t1, _t2, 50);
		AS3_NN(cannon_ball *, self->ball)->visible = true;
	}
	if (AS3_NN(cannon_ball *, self->ball)->visible) {
		HB_Scene_setNodeAtActive((HB_Scene *)self->scene2D, AS3_INT(AS3_NN(cannon_ball *, self->ball)->x), AS3_INT(AS3_NN(cannon_ball *, self->ball)->y), true);
		self->lastPoint->x = AS3_NN(cannon_ball *, self->ball)->x;
		self->lastPoint->y = AS3_NN(cannon_ball *, self->ball)->y;
	}
}

void gameScreen_onToggleGrid(gameScreen *self, Any param1)
{
	AS3_SELF(self);
	AS3_NN(HB_Scene *, self->scene2D)->gridActive = !(AS3_NN(HB_Scene *, self->scene2D)->gridActive);
}

bool gameScreen_inited;
void gameScreen_static_init(void)
{
	if (gameScreen_inited)
		return;
	gameScreen_inited = true;
	FlxState_static_init();
}
