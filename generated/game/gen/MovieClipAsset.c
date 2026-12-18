/* mx/core/MovieClipAsset.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static bool MovieClipAsset__IFlexDisplayObject_get_visible(void *self);
static const char *MovieClipAsset__IFlexDisplayObject_get_name(void *self);
static const char *MovieClipAsset__IFlexDisplayObject_get_blendMode(void *self);
static Rectangle *MovieClipAsset__IFlexDisplayObject_get_scale9Grid(void *self);
static void MovieClipAsset__IFlexDisplayObject_set_name(void *self, const char *v);
static void MovieClipAsset__IFlexDisplayObject_set_scaleX(void *self, Number v);
static void MovieClipAsset__IFlexDisplayObject_set_scaleY(void *self, Number v);
static AccessibilityProperties *MovieClipAsset__IFlexDisplayObject_get_accessibilityProperties(void *self);
static void MovieClipAsset__IFlexDisplayObject_set_scrollRect(void *self, Rectangle *v);
static bool MovieClipAsset__IFlexDisplayObject_get_cacheAsBitmap(void *self);
static void MovieClipAsset__IFlexDisplayObject_set_blendMode(void *self, const char *v);
static Any MovieClipAsset__IFlexDisplayObject_get_opaqueBackground(void *self);
static void MovieClipAsset__IFlexDisplayObject_set_scale9Grid(void *self, Rectangle *v);
static void MovieClipAsset__IFlexDisplayObject_set_alpha(void *self, Number v);
static void MovieClipAsset__IFlexDisplayObject_set_accessibilityProperties(void *self, AccessibilityProperties *v);
static void MovieClipAsset__IFlexDisplayObject_set_cacheAsBitmap(void *self, bool v);
static Number MovieClipAsset__IFlexDisplayObject_get_scaleX(void *self);
static Number MovieClipAsset__IFlexDisplayObject_get_scaleY(void *self);
static Rectangle *MovieClipAsset__IFlexDisplayObject_get_scrollRect(void *self);
static Number MovieClipAsset__IFlexDisplayObject_get_alpha(void *self);
static void MovieClipAsset__IFlexDisplayObject_set_opaqueBackground(void *self, Any v);
static void MovieClipAsset__IFlexDisplayObject_set_visible(void *self, bool v);
static void MovieClipAsset__IFlexDisplayObject_set_x(void *self, Number v);
static void MovieClipAsset__IFlexDisplayObject_set_y(void *self, Number v);
static void MovieClipAsset__IFlexDisplayObject_set_filters(void *self, As3List *v);
static Number MovieClipAsset__IFlexDisplayObject_get_x(void *self);
static Number MovieClipAsset__IFlexDisplayObject_get_y(void *self);
static As3List *MovieClipAsset__IFlexDisplayObject_get_filters(void *self);

const char *MovieClipAsset_VERSION = "3.2.0.3958";

static const GameVT MovieClipAsset_gvt = {
	.DisplayObject_contentRect = (void *)Sprite_contentRect,
	.DisplayObject_contentBox = (void *)DisplayObject_contentBox,
	.DisplayObject_renderContent = (void *)Sprite_renderContent,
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
	.IBorder_get_borderMetrics = (void *)MovieClipAsset_get_borderMetrics,
	.IFlexDisplayObject_get_visible = (void *)MovieClipAsset__IFlexDisplayObject_get_visible,
	.IFlexDisplayObject_get_rotation = (void *)DisplayObject_get_rotation,
	.IFlexDisplayObject_localToGlobal = (void *)DisplayObject_localToGlobal,
	.IFlexDisplayObject_get_name = (void *)MovieClipAsset__IFlexDisplayObject_get_name,
	.IFlexDisplayObject_set_width = (void *)DisplayObject_set_width,
	.IFlexDisplayObject_get_measuredHeight = (void *)MovieClipAsset_get_measuredHeight,
	.IFlexDisplayObject_get_blendMode = (void *)MovieClipAsset__IFlexDisplayObject_get_blendMode,
	.IFlexDisplayObject_get_scale9Grid = (void *)MovieClipAsset__IFlexDisplayObject_get_scale9Grid,
	.IFlexDisplayObject_set_name = (void *)MovieClipAsset__IFlexDisplayObject_set_name,
	.IFlexDisplayObject_set_scaleX = (void *)MovieClipAsset__IFlexDisplayObject_set_scaleX,
	.IFlexDisplayObject_set_scaleY = (void *)MovieClipAsset__IFlexDisplayObject_set_scaleY,
	.IFlexDisplayObject_get_measuredWidth = (void *)MovieClipAsset_get_measuredWidth,
	.IFlexDisplayObject_get_accessibilityProperties = (void *)MovieClipAsset__IFlexDisplayObject_get_accessibilityProperties,
	.IFlexDisplayObject_set_scrollRect = (void *)MovieClipAsset__IFlexDisplayObject_set_scrollRect,
	.IFlexDisplayObject_get_cacheAsBitmap = (void *)MovieClipAsset__IFlexDisplayObject_get_cacheAsBitmap,
	.IFlexDisplayObject_globalToLocal = (void *)DisplayObject_globalToLocal,
	.IFlexDisplayObject_get_height = (void *)DisplayObject_get_height,
	.IFlexDisplayObject_set_blendMode = (void *)MovieClipAsset__IFlexDisplayObject_set_blendMode,
	.IFlexDisplayObject_get_parent = (void *)DisplayObject_get_parent,
	.IFlexDisplayObject_getBounds = (void *)DisplayObject_getBounds,
	.IFlexDisplayObject_get_opaqueBackground = (void *)MovieClipAsset__IFlexDisplayObject_get_opaqueBackground,
	.IFlexDisplayObject_set_scale9Grid = (void *)MovieClipAsset__IFlexDisplayObject_set_scale9Grid,
	.IFlexDisplayObject_setActualSize = (void *)MovieClipAsset_setActualSize,
	.IFlexDisplayObject_set_alpha = (void *)MovieClipAsset__IFlexDisplayObject_set_alpha,
	.IFlexDisplayObject_set_accessibilityProperties = (void *)MovieClipAsset__IFlexDisplayObject_set_accessibilityProperties,
	.IFlexDisplayObject_get_width = (void *)DisplayObject_get_width,
	.IFlexDisplayObject_hitTestPoint = (void *)DisplayObjectContainer_hitTestPoint,
	.IFlexDisplayObject_set_cacheAsBitmap = (void *)MovieClipAsset__IFlexDisplayObject_set_cacheAsBitmap,
	.IFlexDisplayObject_get_scaleX = (void *)MovieClipAsset__IFlexDisplayObject_get_scaleX,
	.IFlexDisplayObject_get_scaleY = (void *)MovieClipAsset__IFlexDisplayObject_get_scaleY,
	.IFlexDisplayObject_get_scrollRect = (void *)MovieClipAsset__IFlexDisplayObject_get_scrollRect,
	.IFlexDisplayObject_get_mouseX = (void *)DisplayObject_get_mouseX,
	.IFlexDisplayObject_get_mouseY = (void *)DisplayObject_get_mouseY,
	.IFlexDisplayObject_set_height = (void *)DisplayObject_set_height,
	.IFlexDisplayObject_set_mask = (void *)DisplayObject_set_mask,
	.IFlexDisplayObject_getRect = (void *)DisplayObject_getRect,
	.IFlexDisplayObject_get_alpha = (void *)MovieClipAsset__IFlexDisplayObject_get_alpha,
	.IFlexDisplayObject_set_transform = (void *)DisplayObject_set_transform,
	.IFlexDisplayObject_move = (void *)MovieClipAsset_move,
	.IFlexDisplayObject_get_loaderInfo = (void *)DisplayObject_get_loaderInfo,
	.IFlexDisplayObject_get_root = (void *)DisplayObject_get_root,
	.IFlexDisplayObject_hitTestObject = (void *)DisplayObject_hitTestObject,
	.IFlexDisplayObject_set_opaqueBackground = (void *)MovieClipAsset__IFlexDisplayObject_set_opaqueBackground,
	.IFlexDisplayObject_set_visible = (void *)MovieClipAsset__IFlexDisplayObject_set_visible,
	.IFlexDisplayObject_get_mask = (void *)DisplayObject_get_mask,
	.IFlexDisplayObject_set_x = (void *)MovieClipAsset__IFlexDisplayObject_set_x,
	.IFlexDisplayObject_set_y = (void *)MovieClipAsset__IFlexDisplayObject_set_y,
	.IFlexDisplayObject_get_transform = (void *)DisplayObject_get_transform,
	.IFlexDisplayObject_set_filters = (void *)MovieClipAsset__IFlexDisplayObject_set_filters,
	.IFlexDisplayObject_get_x = (void *)MovieClipAsset__IFlexDisplayObject_get_x,
	.IFlexDisplayObject_get_y = (void *)MovieClipAsset__IFlexDisplayObject_get_y,
	.IFlexDisplayObject_get_filters = (void *)MovieClipAsset__IFlexDisplayObject_get_filters,
	.IFlexDisplayObject_set_rotation = (void *)DisplayObject_set_rotation,
	.IFlexDisplayObject_get_stage = (void *)DisplayObject_get_stage,
	.MovieClipAsset_get_measuredWidth = (void *)MovieClipAsset_get_measuredWidth,
	.MovieClipAsset_get_measuredHeight = (void *)MovieClipAsset_get_measuredHeight,
};
static const As3GcRef MovieClipAsset_gcRefs[] = {
	{(uint16_t)offsetof(MovieClipAsset, _dyn), 0},
	{(uint16_t)offsetof(MovieClipAsset, _listeners), 1},
	{(uint16_t)offsetof(MovieClipAsset, _dispatchTarget), 1},
	{(uint16_t)offsetof(MovieClipAsset, name), 0},
	{(uint16_t)offsetof(MovieClipAsset, _mask), 0},
	{(uint16_t)offsetof(MovieClipAsset, _maskOwner), 0},
	{(uint16_t)offsetof(MovieClipAsset, _parent), 0},
	{(uint16_t)offsetof(MovieClipAsset, loadedBy), 0},
	{(uint16_t)offsetof(MovieClipAsset, blendMode), 0},
	{(uint16_t)offsetof(MovieClipAsset, filters), 0},
	{(uint16_t)offsetof(MovieClipAsset, scrollRect), 0},
	{(uint16_t)offsetof(MovieClipAsset, opaqueBackground), 1},
	{(uint16_t)offsetof(MovieClipAsset, accessibilityProperties), 1},
	{(uint16_t)offsetof(MovieClipAsset, scale9Grid), 0},
	{(uint16_t)offsetof(MovieClipAsset, _clipBd), 0},
	{(uint16_t)offsetof(MovieClipAsset, _filterBd), 0},
	{(uint16_t)offsetof(MovieClipAsset, _cacheBd), 0},
	{(uint16_t)offsetof(MovieClipAsset, _ct), 0},
	{(uint16_t)offsetof(MovieClipAsset, focusRect), 1},
	{(uint16_t)offsetof(MovieClipAsset, contextMenu), 1},
	{(uint16_t)offsetof(MovieClipAsset, _children), 0},
	{(uint16_t)offsetof(MovieClipAsset, hitArea), 0},
	{(uint16_t)offsetof(MovieClipAsset, soundTransform), 1},
	{(uint16_t)offsetof(MovieClipAsset, _graphics), 0},
	{(uint16_t)offsetof(MovieClipAsset, _swfShow), 1},
	{(uint16_t)offsetof(MovieClipAsset, _swfDraw), 1},
	{(uint16_t)offsetof(MovieClipAsset, _labelNames), 0},
	{(uint16_t)offsetof(MovieClipAsset, _labelFrames), 0},
	{(uint16_t)offsetof(MovieClipAsset, _scripts), 1},
	{(uint16_t)offsetof(MovieClipAsset, currentScene), 1},
	{(uint16_t)offsetof(MovieClipAsset, scenes), 0},
};
const As3Class MovieClipAsset_class = {
	"MovieClipAsset", &FlexMovieClip_class, (void *(*)(void))MovieClipAsset_new,
	.gvt = &MovieClipAsset_gvt,
	.gcRefs = MovieClipAsset_gcRefs,
	.gcRefCount = 31,
};

MovieClipAsset *MovieClipAsset_new(void)
{
	if (!MovieClipAsset_inited)
		MovieClipAsset_static_init();
	MovieClipAsset *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &MovieClipAsset_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	self->_measuredHeight = NAN;
	self->_measuredWidth = NAN;
	MovieClipAsset_ctor(self);
	return self;
}

void MovieClipAsset_ctor(MovieClipAsset *self)
{
	SUPER(FlexMovieClip_ctor((FlexMovieClip *)self));
	self->_measuredWidth = V_DisplayObject_get_width(self);
	self->_measuredHeight = V_DisplayObject_get_height(self);
}

Number MovieClipAsset_get_measuredWidth(MovieClipAsset *self)
{
	AS3_SELF(self);
	return self->_measuredWidth;
	return NAN;
}

Number MovieClipAsset_get_measuredHeight(MovieClipAsset *self)
{
	AS3_SELF(self);
	return self->_measuredHeight;
	return NAN;
}

void MovieClipAsset_setActualSize(MovieClipAsset *self, Number param1, Number param2)
{
	AS3_SELF(self);
	V_DisplayObject_set_width((DisplayObject *)self, param1);
	V_DisplayObject_set_height((DisplayObject *)self, param2);
}

void MovieClipAsset_move(MovieClipAsset *self, Number param1, Number param2)
{
	AS3_SELF(self);
	self->x = param1;
	self->y = param2;
}

EdgeMetrics *MovieClipAsset_get_borderMetrics(MovieClipAsset *self)
{
	Number _t1;
	Number _t2;
	Number _t3;
	AS3_SELF(self);
	if (self->scale9Grid == NULL) {
		return (*((EdgeMetrics_inited ? (void)0 : EdgeMetrics_static_init()), &EdgeMetrics_EMPTY));
	}
	return (_t1 = Rectangle_get_left(self->scale9Grid), _t2 = Rectangle_get_top(self->scale9Grid), _t3 = ceil((V_MovieClipAsset_get_measuredWidth(self) - Rectangle_get_right(self->scale9Grid))), EdgeMetrics_new(_t1, _t2, _t3, ceil((V_MovieClipAsset_get_measuredHeight(self) - Rectangle_get_bottom(self->scale9Grid)))));
	return NULL;
}

bool MovieClipAsset_inited;
void MovieClipAsset_static_init(void)
{
	if (MovieClipAsset_inited)
		return;
	MovieClipAsset_inited = true;
	FlexMovieClip_static_init();
}

static bool MovieClipAsset__IFlexDisplayObject_get_visible(void *self)
{
	return ((DisplayObject *)self)->visible;
}
static const char *MovieClipAsset__IFlexDisplayObject_get_name(void *self)
{
	return ((DisplayObject *)self)->name;
}
static const char *MovieClipAsset__IFlexDisplayObject_get_blendMode(void *self)
{
	return ((DisplayObject *)self)->blendMode;
}
static Rectangle *MovieClipAsset__IFlexDisplayObject_get_scale9Grid(void *self)
{
	return ((DisplayObject *)self)->scale9Grid;
}
static void MovieClipAsset__IFlexDisplayObject_set_name(void *self, const char *v)
{
	AS3_STORE_WB(const char *, ((DisplayObject *)self)->name, v);
}
static void MovieClipAsset__IFlexDisplayObject_set_scaleX(void *self, Number v)
{
	((DisplayObject *)self)->scaleX = v;
}
static void MovieClipAsset__IFlexDisplayObject_set_scaleY(void *self, Number v)
{
	((DisplayObject *)self)->scaleY = v;
}
static AccessibilityProperties *MovieClipAsset__IFlexDisplayObject_get_accessibilityProperties(void *self)
{
	return AS3_ANY_TO(AccessibilityProperties *, ((DisplayObject *)self)->accessibilityProperties, &AccessibilityProperties_class);
}
static void MovieClipAsset__IFlexDisplayObject_set_scrollRect(void *self, Rectangle *v)
{
	AS3_STORE_WB(Rectangle *, ((DisplayObject *)self)->scrollRect, v);
}
static bool MovieClipAsset__IFlexDisplayObject_get_cacheAsBitmap(void *self)
{
	return ((DisplayObject *)self)->cacheAsBitmap;
}
static void MovieClipAsset__IFlexDisplayObject_set_blendMode(void *self, const char *v)
{
	AS3_STORE_WB(const char *, ((DisplayObject *)self)->blendMode, v);
}
static Any MovieClipAsset__IFlexDisplayObject_get_opaqueBackground(void *self)
{
	return ((DisplayObject *)self)->opaqueBackground;
}
static void MovieClipAsset__IFlexDisplayObject_set_scale9Grid(void *self, Rectangle *v)
{
	AS3_STORE_WB(Rectangle *, ((DisplayObject *)self)->scale9Grid, v);
}
static void MovieClipAsset__IFlexDisplayObject_set_alpha(void *self, Number v)
{
	((DisplayObject *)self)->alpha = v;
}
static void MovieClipAsset__IFlexDisplayObject_set_accessibilityProperties(void *self, AccessibilityProperties *v)
{
	AS3_STORE_WB_ANY(((DisplayObject *)self)->accessibilityProperties, any_obj(v));
}
static void MovieClipAsset__IFlexDisplayObject_set_cacheAsBitmap(void *self, bool v)
{
	((DisplayObject *)self)->cacheAsBitmap = v;
}
static Number MovieClipAsset__IFlexDisplayObject_get_scaleX(void *self)
{
	return ((DisplayObject *)self)->scaleX;
}
static Number MovieClipAsset__IFlexDisplayObject_get_scaleY(void *self)
{
	return ((DisplayObject *)self)->scaleY;
}
static Rectangle *MovieClipAsset__IFlexDisplayObject_get_scrollRect(void *self)
{
	return ((DisplayObject *)self)->scrollRect;
}
static Number MovieClipAsset__IFlexDisplayObject_get_alpha(void *self)
{
	return ((DisplayObject *)self)->alpha;
}
static void MovieClipAsset__IFlexDisplayObject_set_opaqueBackground(void *self, Any v)
{
	AS3_STORE_WB_ANY(((DisplayObject *)self)->opaqueBackground, v);
}
static void MovieClipAsset__IFlexDisplayObject_set_visible(void *self, bool v)
{
	((DisplayObject *)self)->visible = v;
}
static void MovieClipAsset__IFlexDisplayObject_set_x(void *self, Number v)
{
	((DisplayObject *)self)->x = v;
}
static void MovieClipAsset__IFlexDisplayObject_set_y(void *self, Number v)
{
	((DisplayObject *)self)->y = v;
}
static void MovieClipAsset__IFlexDisplayObject_set_filters(void *self, As3List *v)
{
	AS3_STORE_WB(As3List *, ((DisplayObject *)self)->filters, v);
}
static Number MovieClipAsset__IFlexDisplayObject_get_x(void *self)
{
	return ((DisplayObject *)self)->x;
}
static Number MovieClipAsset__IFlexDisplayObject_get_y(void *self)
{
	return ((DisplayObject *)self)->y;
}
static As3List *MovieClipAsset__IFlexDisplayObject_get_filters(void *self)
{
	return ((DisplayObject *)self)->filters;
}
