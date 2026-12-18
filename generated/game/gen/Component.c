/* com/bit101/components/Component.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *Component_DRAW = "draw";

static const GameVT Component_gvt = {
	.DisplayObject_contentRect = (void *)Sprite_contentRect,
	.DisplayObject_contentBox = (void *)DisplayObject_contentBox,
	.DisplayObject_renderContent = (void *)Sprite_renderContent,
	.DisplayObject_sigOf = (void *)Sprite_sigOf,
	.EventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.EventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.EventDispatcher_eventParent = (void *)DisplayObject_eventParent,
	.DisplayObject_addBounds = (void *)DisplayObjectContainer_addBounds,
	.DisplayObject_get_width = (void *)Component_get_width,
	.DisplayObject_set_width = (void *)Component_set_width,
	.DisplayObject_get_height = (void *)Component_get_height,
	.DisplayObject_set_height = (void *)Component_set_height,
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
	.Component_addChildren = (void *)Component_addChildren,
	.Component_draw = (void *)Component_draw,
	.Component_init = (void *)Component_init,
};
static const As3GcRef Component_gcRefs[] = {
	{(uint16_t)offsetof(Component, _listeners), 1},
	{(uint16_t)offsetof(Component, _dispatchTarget), 1},
	{(uint16_t)offsetof(Component, name), 0},
	{(uint16_t)offsetof(Component, _mask), 0},
	{(uint16_t)offsetof(Component, _maskOwner), 0},
	{(uint16_t)offsetof(Component, _parent), 0},
	{(uint16_t)offsetof(Component, loadedBy), 0},
	{(uint16_t)offsetof(Component, blendMode), 0},
	{(uint16_t)offsetof(Component, filters), 0},
	{(uint16_t)offsetof(Component, scrollRect), 0},
	{(uint16_t)offsetof(Component, opaqueBackground), 1},
	{(uint16_t)offsetof(Component, accessibilityProperties), 1},
	{(uint16_t)offsetof(Component, scale9Grid), 0},
	{(uint16_t)offsetof(Component, _clipBd), 0},
	{(uint16_t)offsetof(Component, _filterBd), 0},
	{(uint16_t)offsetof(Component, _cacheBd), 0},
	{(uint16_t)offsetof(Component, _ct), 0},
	{(uint16_t)offsetof(Component, focusRect), 1},
	{(uint16_t)offsetof(Component, contextMenu), 1},
	{(uint16_t)offsetof(Component, _children), 0},
	{(uint16_t)offsetof(Component, hitArea), 0},
	{(uint16_t)offsetof(Component, soundTransform), 1},
	{(uint16_t)offsetof(Component, _graphics), 0},
	{(uint16_t)offsetof(Component, Ronda), 0},
};
const As3Class Component_class = {
	"Component", &Sprite_class, NULL,
	.gvt = &Component_gvt,
	.gcRefs = Component_gcRefs,
	.gcRefCount = 24,
};

Component *Component_new(DisplayObjectContainer *param1, Number param2, Number param3)
{
	if (!Component_inited)
		Component_static_init();
	Component *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Component_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	self->_enabled = true;
	self->_height = 0;
	self->_width = 0;
	self->_tag = (-1);
	Component_ctor(self, param1, param2, param3);
	return self;
}

void Component_ctor(Component *self, DisplayObjectContainer *param1, Number param2, Number param3)
{
	AS3_STORE_FIELD(const void *, self, self->Ronda, &Component_Ronda_class);
	SUPER(Sprite_ctor((Sprite *)self));
	Component_move((Component *)self, param2, param3);
	if (param1 != NULL) {
		DisplayObjectContainer_addChild((DisplayObjectContainer *)param1, (DisplayObject *)self);
	}
	V_Component_init(self);
}

void Component_initStage(Stage *param1)
{
	AS3_STORE_FIELD(const char *, AS3_NN(Stage *, param1), AS3_NN(Stage *, param1)->align, StageAlign_TOP_LEFT);
	AS3_STORE_FIELD(const char *, AS3_NN(Stage *, param1), AS3_NN(Stage *, param1)->scaleMode, StageScaleMode_NO_SCALE);
}

void Component_addChildren(Component *self)
{
	AS3_SELF(self);
}

bool Component_get_enabled(Component *self)
{
	AS3_SELF(self);
	return self->_enabled;
	return false;
}

void Component_setSize(Component *self, Number param1, Number param2)
{
	AS3_SELF(self);
	self->_width = param1;
	self->_height = param2;
	Component_invalidate((Component *)self);
}

void Component_set_enabled(Component *self, bool param1)
{
	AS3_SELF(self);
	self->_enabled = param1;
	self->mouseEnabled = (self->mouseChildren = self->_enabled);
	self->tabEnabled = param1;
	self->alpha = (self->_enabled ? 1 : 0.5);
}

void Component_draw(Component *self)
{
	AS3_SELF(self);
	EventDispatcher_dispatchEvent((EventDispatcher *)self, Event_new(Component_DRAW, false, false));
}

Number Component_get_width(Component *self)
{
	AS3_SELF(self);
	return self->_width;
	return NAN;
}

void Component_set_height(Component *self, Number param1)
{
	AS3_SELF(self);
	self->_height = param1;
	Component_invalidate((Component *)self);
	EventDispatcher_dispatchEvent((EventDispatcher *)self, Event_new(Event_RESIZE, false, false));
}

void Component_init(Component *self)
{
	AS3_SELF(self);
	V_Component_addChildren(self);
	Component_invalidate((Component *)self);
}

void Component_move(Component *self, Number param1, Number param2)
{
	AS3_SELF(self);
	self->x = Math_round(param1);
	self->y = Math_round(param2);
}

void Component_set_width(Component *self, Number param1)
{
	AS3_SELF(self);
	self->_width = param1;
	Component_invalidate((Component *)self);
	EventDispatcher_dispatchEvent((EventDispatcher *)self, Event_new(Event_RESIZE, false, false));
}

DropShadowFilter *Component_getShadow(Component *self, Number param1, bool param2)
{
	AS3_SELF(self);
	return DropShadowFilter_new(param1, 45, Style_DROPSHADOW, 1, param1, param1, 0.3, 1, param2, false, false);
	return NULL;
}

int32_t Component_get_tag(Component *self)
{
	AS3_SELF(self);
	return self->_tag;
	return 0;
}

Number Component_get_height(Component *self)
{
	AS3_SELF(self);
	return self->_height;
	return NAN;
}

void Component_set_x(Component *self, Number param1)
{
	AS3_SELF(self);
	self->x = Math_round(param1);
}

void Component_set_y(Component *self, Number param1)
{
	AS3_SELF(self);
	self->y = Math_round(param1);
}

void Component_set_tag(Component *self, int32_t param1)
{
	AS3_SELF(self);
	self->_tag = param1;
}

void Component_onInvalidate(Component *self, Event *param1)
{
	AS3_SELF(self);
	V_EventDispatcher_removeEventListener(self, Event_ENTER_FRAME, any_fn(self, (void *)Component_onInvalidate), false);
	V_Component_draw(self);
}

void Component_invalidate(Component *self)
{
	AS3_SELF(self);
	V_EventDispatcher_addEventListener(self, Event_ENTER_FRAME, any_fn(self, (void *)Component_onInvalidate), false, 0, false);
}

bool Component_inited;
void Component_static_init(void)
{
	if (Component_inited)
		return;
	Component_inited = true;
	Sprite_static_init();
}
