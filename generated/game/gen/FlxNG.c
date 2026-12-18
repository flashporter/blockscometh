/* org/flixel/data/FlxNG.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT FlxNG_gvt = {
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
static const As3GcRef FlxNG_gcRefs[] = {
	{(uint16_t)offsetof(FlxNG, _listeners), 1},
	{(uint16_t)offsetof(FlxNG, _dispatchTarget), 1},
	{(uint16_t)offsetof(FlxNG, name), 0},
	{(uint16_t)offsetof(FlxNG, _mask), 0},
	{(uint16_t)offsetof(FlxNG, _maskOwner), 0},
	{(uint16_t)offsetof(FlxNG, _parent), 0},
	{(uint16_t)offsetof(FlxNG, loadedBy), 0},
	{(uint16_t)offsetof(FlxNG, blendMode), 0},
	{(uint16_t)offsetof(FlxNG, filters), 0},
	{(uint16_t)offsetof(FlxNG, scrollRect), 0},
	{(uint16_t)offsetof(FlxNG, opaqueBackground), 1},
	{(uint16_t)offsetof(FlxNG, accessibilityProperties), 1},
	{(uint16_t)offsetof(FlxNG, scale9Grid), 0},
	{(uint16_t)offsetof(FlxNG, _clipBd), 0},
	{(uint16_t)offsetof(FlxNG, _filterBd), 0},
	{(uint16_t)offsetof(FlxNG, _cacheBd), 0},
	{(uint16_t)offsetof(FlxNG, _ct), 0},
	{(uint16_t)offsetof(FlxNG, focusRect), 1},
	{(uint16_t)offsetof(FlxNG, contextMenu), 1},
	{(uint16_t)offsetof(FlxNG, _children), 0},
	{(uint16_t)offsetof(FlxNG, hitArea), 0},
	{(uint16_t)offsetof(FlxNG, soundTransform), 1},
	{(uint16_t)offsetof(FlxNG, _graphics), 0},
};
const As3Class FlxNG_class = {
	"FlxNG", &Sprite_class, (void *(*)(void))FlxNG_new,
	.gvt = &FlxNG_gvt,
	.gcRefs = FlxNG_gcRefs,
	.gcRefCount = 23,
};

FlxNG *FlxNG_new(void)
{
	if (!FlxNG_inited)
		FlxNG_static_init();
	FlxNG *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxNG_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	FlxNG_ctor(self);
	return self;
}

void FlxNG_ctor(FlxNG *self)
{
	SUPER(Sprite_ctor((Sprite *)self));
}

void FlxNG_init(FlxNG *self)
{
	AS3_SELF(self);
	(API_inited ? (void)0 : API_static_init()), API_connect(DisplayObject_get_loaderInfo(DisplayObject_get_root((DisplayObject *)self)), HB_NG_API, HB_NG_ENC);
}

void FlxNG_unlockMedal(FlxNG *self, const char *param1)
{
	AS3_SELF(self);
	(API_inited ? (void)0 : API_static_init()), API_unlockMedal(param1);
}

bool FlxNG_inited;
void FlxNG_static_init(void)
{
	if (FlxNG_inited)
		return;
	FlxNG_inited = true;
	Sprite_static_init();
}
