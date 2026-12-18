/* com/bit101/components/Panel.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Panel_gvt = {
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
	.Component_addChildren = (void *)Panel_addChildren,
	.Component_draw = (void *)Panel_draw,
	.Component_init = (void *)Panel_init,
};
static const As3GcRef Panel_gcRefs[] = {
	{(uint16_t)offsetof(Panel, _listeners), 1},
	{(uint16_t)offsetof(Panel, _dispatchTarget), 1},
	{(uint16_t)offsetof(Panel, name), 0},
	{(uint16_t)offsetof(Panel, _mask), 0},
	{(uint16_t)offsetof(Panel, _maskOwner), 0},
	{(uint16_t)offsetof(Panel, _parent), 0},
	{(uint16_t)offsetof(Panel, loadedBy), 0},
	{(uint16_t)offsetof(Panel, blendMode), 0},
	{(uint16_t)offsetof(Panel, filters), 0},
	{(uint16_t)offsetof(Panel, scrollRect), 0},
	{(uint16_t)offsetof(Panel, opaqueBackground), 1},
	{(uint16_t)offsetof(Panel, accessibilityProperties), 1},
	{(uint16_t)offsetof(Panel, scale9Grid), 0},
	{(uint16_t)offsetof(Panel, _clipBd), 0},
	{(uint16_t)offsetof(Panel, _filterBd), 0},
	{(uint16_t)offsetof(Panel, _cacheBd), 0},
	{(uint16_t)offsetof(Panel, _ct), 0},
	{(uint16_t)offsetof(Panel, focusRect), 1},
	{(uint16_t)offsetof(Panel, contextMenu), 1},
	{(uint16_t)offsetof(Panel, _children), 0},
	{(uint16_t)offsetof(Panel, hitArea), 0},
	{(uint16_t)offsetof(Panel, soundTransform), 1},
	{(uint16_t)offsetof(Panel, _graphics), 0},
	{(uint16_t)offsetof(Panel, Ronda), 0},
	{(uint16_t)offsetof(Panel, _background), 0},
	{(uint16_t)offsetof(Panel, Panel___mask), 0},
	{(uint16_t)offsetof(Panel, content), 0},
};
const As3Class Panel_class = {
	"Panel", &Component_class, NULL,
	.gvt = &Panel_gvt,
	.gcRefs = Panel_gcRefs,
	.gcRefCount = 27,
};

Panel *Panel_new(DisplayObjectContainer *param1, Number param2, Number param3)
{
	if (!Panel_inited)
		Panel_static_init();
	Panel *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Panel_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	self->_enabled = true;
	self->_height = 0;
	self->_width = 0;
	self->_tag = (-1);
	self->_showGrid = false;
	self->_gridSize = 10;
	self->_color = (-1);
	self->_gridColor = 13684944;
	self->_shadow = true;
	Panel_ctor(self, param1, param2, param3);
	return self;
}

void Panel_ctor(Panel *self, DisplayObjectContainer *param1, Number param2, Number param3)
{
	SUPER(Component_ctor((Component *)self, param1, param2, param3));
}

void Panel_addChildren(Panel *self)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(Sprite *, self, self->_background, Sprite_new());
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)self->_background);
	AS3_STORE_FIELD(Sprite *, self, self->Panel___mask, Sprite_new());
	AS3_NN(Sprite *, self->Panel___mask)->mouseEnabled = false;
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)self->Panel___mask);
	AS3_STORE_FIELD(Sprite *, self, self->content, Sprite_new());
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)self->content);
	DisplayObject_set_mask((DisplayObject *)self->content, (DisplayObject *)self->Panel___mask);
	AS3_STORE_FIELD(As3List *, self, self->filters, LIST(any_obj(Component_getShadow((Component *)self, 2, true))));
}

void Panel_set_shadow(Panel *self, bool param1)
{
	AS3_SELF(self);
	self->_shadow = param1;
	if (self->_shadow) {
		AS3_STORE_FIELD(As3List *, self, self->filters, LIST(any_obj(Component_getShadow((Component *)self, 2, true))));
	} else {
		AS3_STORE_FIELD(As3List *, self, self->filters, List_new());
	}
}

void Panel_draw(Panel *self)
{
	AS3_SELF(self);
	SUPER(Component_draw((Component *)self));
	Graphics_clear((Graphics *)(Sprite_get_graphics(self->_background)));
	Graphics_lineStyle((Graphics *)(Sprite_get_graphics(self->_background)), 1, 0, 0.1, false, "normal", NULL, NULL, 3);
	if (self->_color == (-1)) {
		Graphics_beginFill((Graphics *)(Sprite_get_graphics(self->_background)), Style_PANEL, 1);
	} else {
		Graphics_beginFill((Graphics *)(Sprite_get_graphics(self->_background)), AS3_UINT(self->_color), 1);
	}
	Graphics_drawRect((Graphics *)(Sprite_get_graphics(self->_background)), 0, 0, self->_width, self->_height);
	Graphics_endFill((Graphics *)(Sprite_get_graphics(self->_background)));
	Panel_drawGrid((Panel *)self);
	Graphics_clear((Graphics *)(Sprite_get_graphics(self->Panel___mask)));
	Graphics_beginFill((Graphics *)(Sprite_get_graphics(self->Panel___mask)), 16711680, 1);
	Graphics_drawRect((Graphics *)(Sprite_get_graphics(self->Panel___mask)), 0, 0, self->_width, self->_height);
	Graphics_endFill((Graphics *)(Sprite_get_graphics(self->Panel___mask)));
}

void Panel_set_gridSize(Panel *self, int32_t param1)
{
	AS3_SELF(self);
	self->_gridSize = param1;
	Component_invalidate((Component *)self);
}

void Panel_init(Panel *self)
{
	AS3_SELF(self);
	SUPER(Component_init((Component *)self));
	Component_setSize((Component *)self, 100, 100);
}

void Panel_set_color(Panel *self, int32_t param1)
{
	AS3_SELF(self);
	self->_color = param1;
	Component_invalidate((Component *)self);
}

void Panel_set_showGrid(Panel *self, bool param1)
{
	AS3_SELF(self);
	self->_showGrid = param1;
	Component_invalidate((Component *)self);
}

bool Panel_get_shadow(Panel *self)
{
	AS3_SELF(self);
	return self->_shadow;
	return false;
}

int32_t Panel_get_color(Panel *self)
{
	AS3_SELF(self);
	return self->_color;
	return 0;
}

int32_t Panel_get_gridSize(Panel *self)
{
	AS3_SELF(self);
	return self->_gridSize;
	return 0;
}

void Panel_drawGrid(Panel *self)
{
	int32_t _loc1_ = 0;
	AS3_SELF(self);
	if (!self->_showGrid) {
		return;
	}
	Graphics_lineStyle((Graphics *)(Sprite_get_graphics(self->_background)), 0, self->_gridColor, 1, false, "normal", NULL, NULL, 3);
	_loc1_ = 0;
	while (_loc1_ < self->_width) {
		Graphics_moveTo((Graphics *)(Sprite_get_graphics(self->_background)), _loc1_, 0);
		Graphics_lineTo((Graphics *)(Sprite_get_graphics(self->_background)), _loc1_, self->_height);
		_loc1_ += self->_gridSize;
	}
	_loc1_ = 0;
	while (_loc1_ < self->_height) {
		Graphics_moveTo((Graphics *)(Sprite_get_graphics(self->_background)), 0, _loc1_);
		Graphics_lineTo((Graphics *)(Sprite_get_graphics(self->_background)), self->_width, _loc1_);
		_loc1_ += self->_gridSize;
	}
}

void Panel_set_gridColor(Panel *self, uint32_t param1)
{
	AS3_SELF(self);
	self->_gridColor = param1;
	Component_invalidate((Component *)self);
}

bool Panel_get_showGrid(Panel *self)
{
	AS3_SELF(self);
	return self->_showGrid;
	return false;
}

uint32_t Panel_get_gridColor(Panel *self)
{
	AS3_SELF(self);
	return self->_gridColor;
	return 0;
}

bool Panel_inited;
void Panel_static_init(void)
{
	if (Panel_inited)
		return;
	Panel_inited = true;
	Component_static_init();
}
