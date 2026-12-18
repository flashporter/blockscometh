/* com/bit101/components/Window.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Window_gvt = {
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
	.DisplayObject_get_height = (void *)Window_get_height,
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
	.Component_addChildren = (void *)Window_addChildren,
	.Component_draw = (void *)Window_draw,
	.Component_init = (void *)Window_init,
};
static const As3GcRef Window_gcRefs[] = {
	{(uint16_t)offsetof(Window, _listeners), 1},
	{(uint16_t)offsetof(Window, _dispatchTarget), 1},
	{(uint16_t)offsetof(Window, name), 0},
	{(uint16_t)offsetof(Window, _mask), 0},
	{(uint16_t)offsetof(Window, _maskOwner), 0},
	{(uint16_t)offsetof(Window, _parent), 0},
	{(uint16_t)offsetof(Window, loadedBy), 0},
	{(uint16_t)offsetof(Window, blendMode), 0},
	{(uint16_t)offsetof(Window, filters), 0},
	{(uint16_t)offsetof(Window, scrollRect), 0},
	{(uint16_t)offsetof(Window, opaqueBackground), 1},
	{(uint16_t)offsetof(Window, accessibilityProperties), 1},
	{(uint16_t)offsetof(Window, scale9Grid), 0},
	{(uint16_t)offsetof(Window, _clipBd), 0},
	{(uint16_t)offsetof(Window, _filterBd), 0},
	{(uint16_t)offsetof(Window, _cacheBd), 0},
	{(uint16_t)offsetof(Window, _ct), 0},
	{(uint16_t)offsetof(Window, focusRect), 1},
	{(uint16_t)offsetof(Window, contextMenu), 1},
	{(uint16_t)offsetof(Window, _children), 0},
	{(uint16_t)offsetof(Window, hitArea), 0},
	{(uint16_t)offsetof(Window, soundTransform), 1},
	{(uint16_t)offsetof(Window, _graphics), 0},
	{(uint16_t)offsetof(Window, Ronda), 0},
	{(uint16_t)offsetof(Window, _panel), 0},
	{(uint16_t)offsetof(Window, _closeButton), 0},
	{(uint16_t)offsetof(Window, _minimizeButton), 0},
	{(uint16_t)offsetof(Window, _titleLabel), 0},
	{(uint16_t)offsetof(Window, _title), 0},
	{(uint16_t)offsetof(Window, _grips), 0},
	{(uint16_t)offsetof(Window, _titleBar), 0},
};
const As3Class Window_class = {
	"Window", &Component_class, NULL,
	.gvt = &Window_gvt,
	.gcRefs = Window_gcRefs,
	.gcRefCount = 31,
};

Window *Window_new(DisplayObjectContainer *param1, Number param2, Number param3, const char *param4)
{
	if (!Window_inited)
		Window_static_init();
	Window *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Window_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	self->_enabled = true;
	self->_height = 0;
	self->_width = 0;
	self->_tag = (-1);
	self->_minimized = false;
	self->_draggable = true;
	self->_hasMinimizeButton = false;
	self->_shadow = true;
	self->_color = (-1);
	Window_ctor(self, param1, param2, param3, param4);
	return self;
}

void Window_ctor(Window *self, DisplayObjectContainer *param1, Number param2, Number param3, const char *param4)
{
	AS3_STORE_FIELD(const char *, self, self->_title, param4);
	SUPER(Component_ctor((Component *)self, param1, param2, param3));
}

bool Window_get_minimized(Window *self)
{
	AS3_SELF(self);
	return self->_minimized;
	return false;
}

void Window_set_minimized(Window *self, bool param1)
{
	AS3_SELF(self);
	self->_minimized = param1;
	if (self->_minimized) {
		if (DisplayObjectContainer_contains((DisplayObjectContainer *)self, (DisplayObject *)self->_panel)) {
			DisplayObjectContainer_removeChild((DisplayObjectContainer *)self, (DisplayObject *)self->_panel);
		}
		DisplayObject_set_rotation((DisplayObject *)self->_minimizeButton, (-90));
	} else {
		if (!(DisplayObjectContainer_contains((DisplayObjectContainer *)self, (DisplayObject *)self->_panel))) {
			DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)self->_panel);
		}
		DisplayObject_set_rotation((DisplayObject *)self->_minimizeButton, 0);
	}
	EventDispatcher_dispatchEvent((EventDispatcher *)self, Event_new(Event_RESIZE, false, false));
}

bool Window_get_draggable(Window *self)
{
	AS3_SELF(self);
	return self->_draggable;
	return false;
}

void Window_init(Window *self)
{
	AS3_SELF(self);
	SUPER(Component_init((Component *)self));
	Component_setSize((Component *)self, 100, 100);
}

void Window_set_draggable(Window *self, bool param1)
{
	AS3_SELF(self);
	self->_draggable = param1;
	AS3_NN(Panel *, self->_titleBar)->buttonMode = self->_draggable;
	AS3_NN(Panel *, self->_titleBar)->useHandCursor = self->_draggable;
}

void Window_onMinimize(Window *self, MouseEvent *param1)
{
	AS3_SELF(self);
	Window_set_minimized((Window *)self, !(Window_get_minimized(self)));
}

bool Window_get_shadow(Window *self)
{
	AS3_SELF(self);
	return self->_shadow;
	return false;
}

Panel *Window_get_titleBar(Window *self)
{
	AS3_SELF(self);
	return self->_titleBar;
	return NULL;
}

Number Window_get_height(Window *self)
{
	AS3_SELF(self);
	if (DisplayObjectContainer_contains((DisplayObjectContainer *)self, (DisplayObject *)self->_panel)) {
		return Component_get_height((Component *)self);
	}
	return 20;
	return NAN;
}

bool Window_get_hasMinimizeButton(Window *self)
{
	AS3_SELF(self);
	return self->_hasMinimizeButton;
	return false;
}

void Window_set_hasCloseButton(Window *self, bool param1)
{
	AS3_SELF(self);
	self->_hasCloseButton = param1;
	if (self->_hasCloseButton) {
		DisplayObjectContainer_addChild((DisplayObjectContainer *)(AS3_NN(Panel *, self->_titleBar)->content), (DisplayObject *)self->_closeButton);
	} else if (DisplayObjectContainer_contains((DisplayObjectContainer *)(AS3_NN(Panel *, self->_titleBar)->content), (DisplayObject *)self->_closeButton)) {
		DisplayObjectContainer_removeChild((DisplayObjectContainer *)(AS3_NN(Panel *, self->_titleBar)->content), (DisplayObject *)self->_closeButton);
	}
	Component_invalidate((Component *)self);
}

void Window_set_title(Window *self, const char *param1)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(const char *, self, self->_title, param1);
	Label_set_text(self->_titleLabel, self->_title);
}

void Window_set_titleBar(Window *self, Panel *param1)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(Panel *, self, self->_titleBar, param1);
}

void Window_addChildren(Window *self)
{
	int32_t _loc1_ = 0;
	AS3_SELF(self);
	AS3_STORE_FIELD(Panel *, self, self->_titleBar, Panel_new((DisplayObjectContainer *)self, 0, 0));
	AS3_STORE_WB(As3List *, AS3_NN(Panel *, self->_titleBar)->filters, List_new());
	AS3_NN(Panel *, self->_titleBar)->buttonMode = true;
	AS3_NN(Panel *, self->_titleBar)->useHandCursor = true;
	V_EventDispatcher_addEventListener(self->_titleBar, MouseEvent_MOUSE_DOWN, any_fn(self, (void *)Window_onMouseDown), false, 0, false);
	V_DisplayObject_set_height((Component *)self->_titleBar, 20);
	AS3_STORE_FIELD(Label *, self, self->_titleLabel, Label_new((DisplayObjectContainer *)AS3_NN(Panel *, self->_titleBar)->content, 5, 1, self->_title));
	AS3_STORE_FIELD(Shape *, self, self->_grips, Shape_new());
	_loc1_ = 0;
	while (_loc1_ < 4) {
		Graphics_lineStyle((Graphics *)(Shape_get_graphics(self->_grips)), 1, 16777215, 0.55, false, "normal", NULL, NULL, 3);
		Graphics_moveTo((Graphics *)(Shape_get_graphics(self->_grips)), 0, (3 + ((Number)_loc1_ * 4)));
		Graphics_lineTo((Graphics *)(Shape_get_graphics(self->_grips)), 100, (3 + ((Number)_loc1_ * 4)));
		Graphics_lineStyle((Graphics *)(Shape_get_graphics(self->_grips)), 1, 0, 0.125, false, "normal", NULL, NULL, 3);
		Graphics_moveTo((Graphics *)(Shape_get_graphics(self->_grips)), 0, (4 + ((Number)_loc1_ * 4)));
		Graphics_lineTo((Graphics *)(Shape_get_graphics(self->_grips)), 100, (4 + ((Number)_loc1_ * 4)));
		_loc1_++;
	}
	DisplayObjectContainer_addChild((DisplayObjectContainer *)(AS3_NN(Panel *, self->_titleBar)->content), (DisplayObject *)self->_grips);
	AS3_NN(Shape *, self->_grips)->visible = false;
	AS3_STORE_FIELD(Panel *, self, self->_panel, Panel_new((DisplayObjectContainer *)self, 0, 20));
	AS3_NN(Panel *, self->_panel)->visible = !self->_minimized;
	AS3_STORE_FIELD(Sprite *, self, self->_minimizeButton, Sprite_new());
	Graphics_beginFill((Graphics *)(Sprite_get_graphics(self->_minimizeButton)), 0, 0);
	Graphics_drawRect((Graphics *)(Sprite_get_graphics(self->_minimizeButton)), (-10), (-10), 20, 20);
	Graphics_endFill((Graphics *)(Sprite_get_graphics(self->_minimizeButton)));
	Graphics_beginFill((Graphics *)(Sprite_get_graphics(self->_minimizeButton)), 0, 0.35);
	Graphics_moveTo((Graphics *)(Sprite_get_graphics(self->_minimizeButton)), (-5), (-3));
	Graphics_lineTo((Graphics *)(Sprite_get_graphics(self->_minimizeButton)), 5, (-3));
	Graphics_lineTo((Graphics *)(Sprite_get_graphics(self->_minimizeButton)), 0, 4);
	Graphics_lineTo((Graphics *)(Sprite_get_graphics(self->_minimizeButton)), (-5), (-3));
	Graphics_endFill((Graphics *)(Sprite_get_graphics(self->_minimizeButton)));
	AS3_NN(Sprite *, self->_minimizeButton)->x = 10;
	AS3_NN(Sprite *, self->_minimizeButton)->y = 10;
	AS3_NN(Sprite *, self->_minimizeButton)->useHandCursor = true;
	AS3_NN(Sprite *, self->_minimizeButton)->buttonMode = true;
	V_EventDispatcher_addEventListener(self->_minimizeButton, MouseEvent_CLICK, any_fn(self, (void *)Window_onMinimize), false, 0, false);
	AS3_STORE_FIELD(PushButton *, self, self->_closeButton, PushButton_new(NULL, 86, 6, "", any_fn(self, (void *)Window_onClose)));
	Component_setSize((Component *)self->_closeButton, 8, 8);
	AS3_STORE_FIELD(As3List *, self, self->filters, LIST(any_obj(Component_getShadow((Component *)self, 4, false))));
}

void Window_onMouseUp(Window *self, MouseEvent *param1)
{
	AS3_SELF(self);
	Sprite_stopDrag((Sprite *)self);
	V_EventDispatcher_removeEventListener(DisplayObject_get_stage((DisplayObject *)self), MouseEvent_MOUSE_UP, any_fn(self, (void *)Window_onMouseUp), false);
}

void Window_set_color(Window *self, int32_t param1)
{
	AS3_SELF(self);
	self->_color = param1;
	Component_invalidate((Component *)self);
}

void Window_set_shadow(Window *self, bool param1)
{
	AS3_SELF(self);
	self->_shadow = param1;
	if (self->_shadow) {
		AS3_STORE_FIELD(As3List *, self, self->filters, LIST(any_obj(Component_getShadow((Component *)self, 4, false))));
	} else {
		AS3_STORE_FIELD(As3List *, self, self->filters, List_new());
	}
}

void Window_draw(Window *self)
{
	AS3_SELF(self);
	SUPER(Component_draw((Component *)self));
	Panel_set_color(self->_titleBar, self->_color);
	Panel_set_color(self->_panel, self->_color);
	V_DisplayObject_set_width((Component *)self->_titleBar, V_DisplayObject_get_width(self));
	V_Component_draw(self->_titleBar);
	AS3_NN(Label *, self->_titleLabel)->x = (self->_hasMinimizeButton ? 20 : 5);
	AS3_NN(PushButton *, self->_closeButton)->x = (self->_width - 14);
	AS3_NN(Shape *, self->_grips)->x = (AS3_NN(Label *, self->_titleLabel)->x + V_DisplayObject_get_width(self->_titleLabel));
	if (self->_hasCloseButton) {
		V_DisplayObject_set_width((DisplayObject *)self->_grips, ((AS3_NN(PushButton *, self->_closeButton)->x - AS3_NN(Shape *, self->_grips)->x) - 2));
	} else {
		V_DisplayObject_set_width((DisplayObject *)self->_grips, ((self->_width - AS3_NN(Shape *, self->_grips)->x) - 2));
	}
	Component_setSize((Component *)self->_panel, self->_width, (self->_height - 20));
	V_Component_draw(self->_panel);
}

void Window_onMouseDown(Window *self, MouseEvent *param1)
{
	AS3_SELF(self);
	if (self->_draggable) {
		Sprite_startDrag((Sprite *)self, false, any_obj(NULL));
		V_EventDispatcher_addEventListener(DisplayObject_get_stage((DisplayObject *)self), MouseEvent_MOUSE_UP, any_fn(self, (void *)Window_onMouseUp), false, 0, false);
		DisplayObjectContainer_addChild((DisplayObjectContainer *)(DisplayObject_get_parent((DisplayObject *)self)), (DisplayObject *)self);
	}
	EventDispatcher_dispatchEvent((EventDispatcher *)self, Event_new(Event_SELECT, false, false));
}

bool Window_get_hasCloseButton(Window *self)
{
	AS3_SELF(self);
	return self->_hasCloseButton;
	return false;
}

void Window_set_hasMinimizeButton(Window *self, bool param1)
{
	AS3_SELF(self);
	self->_hasMinimizeButton = param1;
	if (self->_hasMinimizeButton) {
		DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)self->_minimizeButton);
	} else if (DisplayObjectContainer_contains((DisplayObjectContainer *)self, (DisplayObject *)self->_minimizeButton)) {
		DisplayObjectContainer_removeChild((DisplayObjectContainer *)self, (DisplayObject *)self->_minimizeButton);
	}
	Component_invalidate((Component *)self);
}

const char *Window_get_title(Window *self)
{
	AS3_SELF(self);
	return self->_title;
	return NULL;
}

void Window_onClose(Window *self, MouseEvent *param1)
{
	AS3_SELF(self);
	EventDispatcher_dispatchEvent((EventDispatcher *)self, Event_new(Event_CLOSE, false, false));
}

Shape *Window_get_grips(Window *self)
{
	AS3_SELF(self);
	return self->_grips;
	return NULL;
}

int32_t Window_get_color(Window *self)
{
	AS3_SELF(self);
	return self->_color;
	return 0;
}

DisplayObjectContainer *Window_get_content(Window *self)
{
	AS3_SELF(self);
	return (DisplayObjectContainer *)AS3_NN(Panel *, self->_panel)->content;
	return NULL;
}

bool Window_inited;
void Window_static_init(void)
{
	if (Window_inited)
		return;
	Window_inited = true;
	Component_static_init();
}
