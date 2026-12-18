/* org/flixel/FlxState.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

FlxSprite *FlxState_screen;
uint32_t FlxState_bgColor;

static const GameVT FlxState_gvt = {
	.DisplayObject_contentRect = (void *)Sprite_contentRect,
	.DisplayObject_contentBox = (void *)DisplayObject_contentBox,
	.DisplayObject_renderContent = (void *)Sprite_renderContent,
	.FlxState_render = (void *)FlxState_render,
	.FlxState_update = (void *)FlxState_update,
	.FlxState_create = (void *)FlxState_create,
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
static const As3GcRef FlxState_gcRefs[] = {
	{(uint16_t)offsetof(FlxState, _listeners), 1},
	{(uint16_t)offsetof(FlxState, _dispatchTarget), 1},
	{(uint16_t)offsetof(FlxState, name), 0},
	{(uint16_t)offsetof(FlxState, _mask), 0},
	{(uint16_t)offsetof(FlxState, _maskOwner), 0},
	{(uint16_t)offsetof(FlxState, _parent), 0},
	{(uint16_t)offsetof(FlxState, loadedBy), 0},
	{(uint16_t)offsetof(FlxState, blendMode), 0},
	{(uint16_t)offsetof(FlxState, filters), 0},
	{(uint16_t)offsetof(FlxState, scrollRect), 0},
	{(uint16_t)offsetof(FlxState, opaqueBackground), 1},
	{(uint16_t)offsetof(FlxState, accessibilityProperties), 1},
	{(uint16_t)offsetof(FlxState, scale9Grid), 0},
	{(uint16_t)offsetof(FlxState, _clipBd), 0},
	{(uint16_t)offsetof(FlxState, _filterBd), 0},
	{(uint16_t)offsetof(FlxState, _cacheBd), 0},
	{(uint16_t)offsetof(FlxState, _ct), 0},
	{(uint16_t)offsetof(FlxState, focusRect), 1},
	{(uint16_t)offsetof(FlxState, contextMenu), 1},
	{(uint16_t)offsetof(FlxState, _children), 0},
	{(uint16_t)offsetof(FlxState, hitArea), 0},
	{(uint16_t)offsetof(FlxState, soundTransform), 1},
	{(uint16_t)offsetof(FlxState, _graphics), 0},
	{(uint16_t)offsetof(FlxState, defaultGroup), 0},
};
const As3Class FlxState_class = {
	"FlxState", &Sprite_class, (void *(*)(void))FlxState_new,
	.gvt = &FlxState_gvt,
	.gcRefs = FlxState_gcRefs,
	.gcRefCount = 24,
};

FlxState *FlxState_new(void)
{
	if (!FlxState_inited)
		FlxState_static_init();
	FlxState *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxState_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	FlxState_ctor(self);
	return self;
}

void FlxState_ctor(FlxState *self)
{
	FlxPoint *_t1;
	SUPER(Sprite_ctor((Sprite *)self));
	AS3_STORE_FIELD(FlxGroup *, self, self->defaultGroup, FlxGroup_new());
	if (FlxState_screen == NULL) {
		FlxState_screen = FlxSprite_new(0, 0, NULL);
		FlxSprite_createGraphic((FlxSprite *)FlxState_screen, FlxG_width, FlxG_height, 0, true, NULL);
		_t1 = AS3_NN(FlxSprite *, FlxState_screen)->origin, AS3_NN(FlxPoint *, _t1)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, FlxState_screen)->origin)->y = 0);
		AS3_NN(FlxSprite *, FlxState_screen)->antialiasing = true;
		AS3_NN(FlxSprite *, FlxState_screen)->exists = false;
		V_FlxObject_set_solid(FlxState_screen, false);
		V_FlxObject_set_fixed(FlxState_screen, true);
	}
}

FlxObject *FlxState_add(FlxState *self, FlxObject *param1)
{
	AS3_SELF(self);
	return FlxGroup_add((FlxGroup *)self->defaultGroup, param1, false);
	return NULL;
}

void FlxState_preProcess(FlxState *self)
{
	AS3_SELF(self);
	FlxSprite_fill((FlxSprite *)FlxState_screen, FlxState_bgColor);
}

void FlxState_collide(FlxState *self)
{
	AS3_SELF(self);
	(FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_collide((FlxObject *)self->defaultGroup, (FlxObject *)self->defaultGroup);
}

void FlxState_render(FlxState *self)
{
	AS3_SELF(self);
	V_FlxObject_render(self->defaultGroup);
}

void FlxState_update(FlxState *self)
{
	AS3_SELF(self);
	V_FlxObject_update(self->defaultGroup);
}

void FlxState_destroy(FlxState *self)
{
	AS3_SELF(self);
	V_FlxObject_destroy(self->defaultGroup);
}

void FlxState_create(FlxState *self)
{
	AS3_SELF(self);
}

void FlxState_postProcess(FlxState *self)
{
	AS3_SELF(self);
}

bool FlxState_inited;
void FlxState_static_init(void)
{
	if (FlxState_inited)
		return;
	FlxState_inited = true;
	Sprite_static_init();
}
