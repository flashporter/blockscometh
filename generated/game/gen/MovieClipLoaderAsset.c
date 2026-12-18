/* mx/core/MovieClipLoaderAsset.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static bool MovieClipLoaderAsset__IFlexDisplayObject_get_visible(void *self);
static const char *MovieClipLoaderAsset__IFlexDisplayObject_get_name(void *self);
static const char *MovieClipLoaderAsset__IFlexDisplayObject_get_blendMode(void *self);
static Rectangle *MovieClipLoaderAsset__IFlexDisplayObject_get_scale9Grid(void *self);
static void MovieClipLoaderAsset__IFlexDisplayObject_set_name(void *self, const char *v);
static void MovieClipLoaderAsset__IFlexDisplayObject_set_scaleX(void *self, Number v);
static void MovieClipLoaderAsset__IFlexDisplayObject_set_scaleY(void *self, Number v);
static AccessibilityProperties *MovieClipLoaderAsset__IFlexDisplayObject_get_accessibilityProperties(void *self);
static void MovieClipLoaderAsset__IFlexDisplayObject_set_scrollRect(void *self, Rectangle *v);
static bool MovieClipLoaderAsset__IFlexDisplayObject_get_cacheAsBitmap(void *self);
static void MovieClipLoaderAsset__IFlexDisplayObject_set_blendMode(void *self, const char *v);
static Any MovieClipLoaderAsset__IFlexDisplayObject_get_opaqueBackground(void *self);
static void MovieClipLoaderAsset__IFlexDisplayObject_set_scale9Grid(void *self, Rectangle *v);
static void MovieClipLoaderAsset__IFlexDisplayObject_set_alpha(void *self, Number v);
static void MovieClipLoaderAsset__IFlexDisplayObject_set_accessibilityProperties(void *self, AccessibilityProperties *v);
static void MovieClipLoaderAsset__IFlexDisplayObject_set_cacheAsBitmap(void *self, bool v);
static Number MovieClipLoaderAsset__IFlexDisplayObject_get_scaleX(void *self);
static Number MovieClipLoaderAsset__IFlexDisplayObject_get_scaleY(void *self);
static Rectangle *MovieClipLoaderAsset__IFlexDisplayObject_get_scrollRect(void *self);
static Number MovieClipLoaderAsset__IFlexDisplayObject_get_alpha(void *self);
static void MovieClipLoaderAsset__IFlexDisplayObject_set_opaqueBackground(void *self, Any v);
static void MovieClipLoaderAsset__IFlexDisplayObject_set_visible(void *self, bool v);
static void MovieClipLoaderAsset__IFlexDisplayObject_set_x(void *self, Number v);
static void MovieClipLoaderAsset__IFlexDisplayObject_set_y(void *self, Number v);
static void MovieClipLoaderAsset__IFlexDisplayObject_set_filters(void *self, As3List *v);
static Number MovieClipLoaderAsset__IFlexDisplayObject_get_x(void *self);
static Number MovieClipLoaderAsset__IFlexDisplayObject_get_y(void *self);
static As3List *MovieClipLoaderAsset__IFlexDisplayObject_get_filters(void *self);

const char *MovieClipLoaderAsset_VERSION = "3.2.0.3958";

static const GameVT MovieClipLoaderAsset_gvt = {
	.DisplayObject_contentRect = (void *)Sprite_contentRect,
	.DisplayObject_contentBox = (void *)DisplayObject_contentBox,
	.DisplayObject_renderContent = (void *)Sprite_renderContent,
	.DisplayObject_sigOf = (void *)MovieClip_sigOf,
	.EventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.EventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.EventDispatcher_eventParent = (void *)DisplayObject_eventParent,
	.DisplayObject_addBounds = (void *)DisplayObjectContainer_addBounds,
	.DisplayObject_get_width = (void *)MovieClipLoaderAsset_get_width,
	.DisplayObject_set_width = (void *)MovieClipLoaderAsset_set_width,
	.DisplayObject_get_height = (void *)MovieClipLoaderAsset_get_height,
	.DisplayObject_set_height = (void *)MovieClipLoaderAsset_set_height,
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
	.MovieClipLoaderAsset_get_movieClipData = (void *)MovieClipLoaderAsset_get_movieClipData,
	.IBorder_get_borderMetrics = (void *)MovieClipAsset_get_borderMetrics,
	.IFlexDisplayObject_get_visible = (void *)MovieClipLoaderAsset__IFlexDisplayObject_get_visible,
	.IFlexDisplayObject_get_rotation = (void *)DisplayObject_get_rotation,
	.IFlexDisplayObject_localToGlobal = (void *)DisplayObject_localToGlobal,
	.IFlexDisplayObject_get_name = (void *)MovieClipLoaderAsset__IFlexDisplayObject_get_name,
	.IFlexDisplayObject_set_width = (void *)MovieClipLoaderAsset_set_width,
	.IFlexDisplayObject_get_measuredHeight = (void *)MovieClipLoaderAsset_get_measuredHeight,
	.IFlexDisplayObject_get_blendMode = (void *)MovieClipLoaderAsset__IFlexDisplayObject_get_blendMode,
	.IFlexDisplayObject_get_scale9Grid = (void *)MovieClipLoaderAsset__IFlexDisplayObject_get_scale9Grid,
	.IFlexDisplayObject_set_name = (void *)MovieClipLoaderAsset__IFlexDisplayObject_set_name,
	.IFlexDisplayObject_set_scaleX = (void *)MovieClipLoaderAsset__IFlexDisplayObject_set_scaleX,
	.IFlexDisplayObject_set_scaleY = (void *)MovieClipLoaderAsset__IFlexDisplayObject_set_scaleY,
	.IFlexDisplayObject_get_measuredWidth = (void *)MovieClipLoaderAsset_get_measuredWidth,
	.IFlexDisplayObject_get_accessibilityProperties = (void *)MovieClipLoaderAsset__IFlexDisplayObject_get_accessibilityProperties,
	.IFlexDisplayObject_set_scrollRect = (void *)MovieClipLoaderAsset__IFlexDisplayObject_set_scrollRect,
	.IFlexDisplayObject_get_cacheAsBitmap = (void *)MovieClipLoaderAsset__IFlexDisplayObject_get_cacheAsBitmap,
	.IFlexDisplayObject_globalToLocal = (void *)DisplayObject_globalToLocal,
	.IFlexDisplayObject_get_height = (void *)MovieClipLoaderAsset_get_height,
	.IFlexDisplayObject_set_blendMode = (void *)MovieClipLoaderAsset__IFlexDisplayObject_set_blendMode,
	.IFlexDisplayObject_get_parent = (void *)DisplayObject_get_parent,
	.IFlexDisplayObject_getBounds = (void *)DisplayObject_getBounds,
	.IFlexDisplayObject_get_opaqueBackground = (void *)MovieClipLoaderAsset__IFlexDisplayObject_get_opaqueBackground,
	.IFlexDisplayObject_set_scale9Grid = (void *)MovieClipLoaderAsset__IFlexDisplayObject_set_scale9Grid,
	.IFlexDisplayObject_setActualSize = (void *)MovieClipAsset_setActualSize,
	.IFlexDisplayObject_set_alpha = (void *)MovieClipLoaderAsset__IFlexDisplayObject_set_alpha,
	.IFlexDisplayObject_set_accessibilityProperties = (void *)MovieClipLoaderAsset__IFlexDisplayObject_set_accessibilityProperties,
	.IFlexDisplayObject_get_width = (void *)MovieClipLoaderAsset_get_width,
	.IFlexDisplayObject_hitTestPoint = (void *)DisplayObjectContainer_hitTestPoint,
	.IFlexDisplayObject_set_cacheAsBitmap = (void *)MovieClipLoaderAsset__IFlexDisplayObject_set_cacheAsBitmap,
	.IFlexDisplayObject_get_scaleX = (void *)MovieClipLoaderAsset__IFlexDisplayObject_get_scaleX,
	.IFlexDisplayObject_get_scaleY = (void *)MovieClipLoaderAsset__IFlexDisplayObject_get_scaleY,
	.IFlexDisplayObject_get_scrollRect = (void *)MovieClipLoaderAsset__IFlexDisplayObject_get_scrollRect,
	.IFlexDisplayObject_get_mouseX = (void *)DisplayObject_get_mouseX,
	.IFlexDisplayObject_get_mouseY = (void *)DisplayObject_get_mouseY,
	.IFlexDisplayObject_set_height = (void *)MovieClipLoaderAsset_set_height,
	.IFlexDisplayObject_set_mask = (void *)DisplayObject_set_mask,
	.IFlexDisplayObject_getRect = (void *)DisplayObject_getRect,
	.IFlexDisplayObject_get_alpha = (void *)MovieClipLoaderAsset__IFlexDisplayObject_get_alpha,
	.IFlexDisplayObject_set_transform = (void *)DisplayObject_set_transform,
	.IFlexDisplayObject_move = (void *)MovieClipAsset_move,
	.IFlexDisplayObject_get_loaderInfo = (void *)DisplayObject_get_loaderInfo,
	.IFlexDisplayObject_get_root = (void *)DisplayObject_get_root,
	.IFlexDisplayObject_hitTestObject = (void *)DisplayObject_hitTestObject,
	.IFlexDisplayObject_set_opaqueBackground = (void *)MovieClipLoaderAsset__IFlexDisplayObject_set_opaqueBackground,
	.IFlexDisplayObject_set_visible = (void *)MovieClipLoaderAsset__IFlexDisplayObject_set_visible,
	.IFlexDisplayObject_get_mask = (void *)DisplayObject_get_mask,
	.IFlexDisplayObject_set_x = (void *)MovieClipLoaderAsset__IFlexDisplayObject_set_x,
	.IFlexDisplayObject_set_y = (void *)MovieClipLoaderAsset__IFlexDisplayObject_set_y,
	.IFlexDisplayObject_get_transform = (void *)DisplayObject_get_transform,
	.IFlexDisplayObject_set_filters = (void *)MovieClipLoaderAsset__IFlexDisplayObject_set_filters,
	.IFlexDisplayObject_get_x = (void *)MovieClipLoaderAsset__IFlexDisplayObject_get_x,
	.IFlexDisplayObject_get_y = (void *)MovieClipLoaderAsset__IFlexDisplayObject_get_y,
	.IFlexDisplayObject_get_filters = (void *)MovieClipLoaderAsset__IFlexDisplayObject_get_filters,
	.IFlexDisplayObject_set_rotation = (void *)DisplayObject_set_rotation,
	.IFlexDisplayObject_get_stage = (void *)DisplayObject_get_stage,
	.MovieClipAsset_get_measuredWidth = (void *)MovieClipLoaderAsset_get_measuredWidth,
	.MovieClipAsset_get_measuredHeight = (void *)MovieClipLoaderAsset_get_measuredHeight,
};
static const As3GcRef MovieClipLoaderAsset_gcRefs[] = {
	{(uint16_t)offsetof(MovieClipLoaderAsset, _dyn), 0},
	{(uint16_t)offsetof(MovieClipLoaderAsset, _listeners), 1},
	{(uint16_t)offsetof(MovieClipLoaderAsset, _dispatchTarget), 1},
	{(uint16_t)offsetof(MovieClipLoaderAsset, name), 0},
	{(uint16_t)offsetof(MovieClipLoaderAsset, _mask), 0},
	{(uint16_t)offsetof(MovieClipLoaderAsset, _maskOwner), 0},
	{(uint16_t)offsetof(MovieClipLoaderAsset, _parent), 0},
	{(uint16_t)offsetof(MovieClipLoaderAsset, loadedBy), 0},
	{(uint16_t)offsetof(MovieClipLoaderAsset, blendMode), 0},
	{(uint16_t)offsetof(MovieClipLoaderAsset, filters), 0},
	{(uint16_t)offsetof(MovieClipLoaderAsset, scrollRect), 0},
	{(uint16_t)offsetof(MovieClipLoaderAsset, opaqueBackground), 1},
	{(uint16_t)offsetof(MovieClipLoaderAsset, accessibilityProperties), 1},
	{(uint16_t)offsetof(MovieClipLoaderAsset, scale9Grid), 0},
	{(uint16_t)offsetof(MovieClipLoaderAsset, _clipBd), 0},
	{(uint16_t)offsetof(MovieClipLoaderAsset, _filterBd), 0},
	{(uint16_t)offsetof(MovieClipLoaderAsset, _cacheBd), 0},
	{(uint16_t)offsetof(MovieClipLoaderAsset, _ct), 0},
	{(uint16_t)offsetof(MovieClipLoaderAsset, focusRect), 1},
	{(uint16_t)offsetof(MovieClipLoaderAsset, contextMenu), 1},
	{(uint16_t)offsetof(MovieClipLoaderAsset, _children), 0},
	{(uint16_t)offsetof(MovieClipLoaderAsset, hitArea), 0},
	{(uint16_t)offsetof(MovieClipLoaderAsset, soundTransform), 1},
	{(uint16_t)offsetof(MovieClipLoaderAsset, _graphics), 0},
	{(uint16_t)offsetof(MovieClipLoaderAsset, _swfShow), 1},
	{(uint16_t)offsetof(MovieClipLoaderAsset, _swfDraw), 1},
	{(uint16_t)offsetof(MovieClipLoaderAsset, _labelNames), 0},
	{(uint16_t)offsetof(MovieClipLoaderAsset, _labelFrames), 0},
	{(uint16_t)offsetof(MovieClipLoaderAsset, _scripts), 1},
	{(uint16_t)offsetof(MovieClipLoaderAsset, currentScene), 1},
	{(uint16_t)offsetof(MovieClipLoaderAsset, scenes), 0},
	{(uint16_t)offsetof(MovieClipLoaderAsset, loader), 0},
};
const As3Class MovieClipLoaderAsset_class = {
	"MovieClipLoaderAsset", &MovieClipAsset_class, (void *(*)(void))MovieClipLoaderAsset_new,
	.gvt = &MovieClipLoaderAsset_gvt,
	.gcRefs = MovieClipLoaderAsset_gcRefs,
	.gcRefCount = 32,
};

MovieClipLoaderAsset *MovieClipLoaderAsset_new(void)
{
	if (!MovieClipLoaderAsset_inited)
		MovieClipLoaderAsset_static_init();
	MovieClipLoaderAsset *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &MovieClipLoaderAsset_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	self->_measuredHeight = NAN;
	self->_measuredWidth = NAN;
	self->initialHeight = 0;
	AS3_STORE_FIELD(Loader *, self, self->loader, NULL);
	self->initialized = false;
	self->initialWidth = 0;
	self->requestedHeight = NAN;
	self->requestedWidth = NAN;
	MovieClipLoaderAsset_ctor(self);
	return self;
}

void MovieClipLoaderAsset_ctor(MovieClipLoaderAsset *self)
{
	LoaderContext *_loc1_ = NULL;
	LoaderContext *_t1;
	SUPER(MovieClipAsset_ctor((MovieClipAsset *)self));
	_loc1_ = LoaderContext_new(false, NULL, any_obj(NULL));
	_t1 = _loc1_, AS3_STORE_FIELD(ApplicationDomain *, AS3_NN(LoaderContext *, _t1), AS3_NN(LoaderContext *, _t1)->applicationDomain, ApplicationDomain_new(ApplicationDomain_get_currentDomain()));
	if (dyn_has_in(AS3_SCOPE_PUBLIC, any_obj(_loc1_), any_str("allowLoadBytesCodeExecution"))) {
		dyn_index_set_in(&MovieClipLoaderAsset_class, any_obj(_loc1_), any_str("allowLoadBytesCodeExecution"), any_bool(true));
	}
	AS3_STORE_FIELD(Loader *, self, self->loader, Loader_new());
	V_EventDispatcher_addEventListener(Loader_get_contentLoaderInfo(self->loader), Event_COMPLETE, any_fn(self, (void *)MovieClipLoaderAsset_completeHandler), false, 0, false);
	Loader_loadBytes((Loader *)self->loader, any_obj(V_MovieClipLoaderAsset_get_movieClipData(self)), any_obj(_loc1_));
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)self->loader);
}

Number MovieClipLoaderAsset_get_width(MovieClipLoaderAsset *self)
{
	AS3_SELF(self);
	if (!self->initialized) {
		return self->initialWidth;
	}
	return DisplayObject_get_width((DisplayObject *)self);
	return NAN;
}

void MovieClipLoaderAsset_set_width(MovieClipLoaderAsset *self, Number param1)
{
	AS3_SELF(self);
	if (!self->initialized) {
		self->requestedWidth = param1;
	} else {
		V_DisplayObject_set_width((DisplayObject *)self->loader, param1);
	}
}

Number MovieClipLoaderAsset_get_measuredHeight(MovieClipLoaderAsset *self)
{
	AS3_SELF(self);
	return self->initialHeight;
	return NAN;
}

void MovieClipLoaderAsset_completeHandler(MovieClipLoaderAsset *self, Event *param1)
{
	AS3_SELF(self);
	self->initialized = true;
	self->initialWidth = V_DisplayObject_get_width(self->loader);
	self->initialHeight = V_DisplayObject_get_height(self->loader);
	if (!(isnan((Number)self->requestedWidth))) {
		V_DisplayObject_set_width((DisplayObject *)self->loader, self->requestedWidth);
	}
	if (!(isnan((Number)self->requestedHeight))) {
		V_DisplayObject_set_height((DisplayObject *)self->loader, self->requestedHeight);
	}
	EventDispatcher_dispatchEvent((EventDispatcher *)self, param1);
}

void MovieClipLoaderAsset_set_height(MovieClipLoaderAsset *self, Number param1)
{
	AS3_SELF(self);
	if (!self->initialized) {
		self->requestedHeight = param1;
	} else {
		V_DisplayObject_set_height((DisplayObject *)self->loader, param1);
	}
}

Number MovieClipLoaderAsset_get_measuredWidth(MovieClipLoaderAsset *self)
{
	AS3_SELF(self);
	return self->initialWidth;
	return NAN;
}

Number MovieClipLoaderAsset_get_height(MovieClipLoaderAsset *self)
{
	AS3_SELF(self);
	if (!self->initialized) {
		return self->initialHeight;
	}
	return DisplayObject_get_height((DisplayObject *)self);
	return NAN;
}

As3Bytes *MovieClipLoaderAsset_get_movieClipData(MovieClipLoaderAsset *self)
{
	AS3_SELF(self);
	return NULL;
	return NULL;
}

bool MovieClipLoaderAsset_inited;
void MovieClipLoaderAsset_static_init(void)
{
	if (MovieClipLoaderAsset_inited)
		return;
	MovieClipLoaderAsset_inited = true;
	MovieClipAsset_static_init();
}

static bool MovieClipLoaderAsset__IFlexDisplayObject_get_visible(void *self)
{
	return ((DisplayObject *)self)->visible;
}
static const char *MovieClipLoaderAsset__IFlexDisplayObject_get_name(void *self)
{
	return ((DisplayObject *)self)->name;
}
static const char *MovieClipLoaderAsset__IFlexDisplayObject_get_blendMode(void *self)
{
	return ((DisplayObject *)self)->blendMode;
}
static Rectangle *MovieClipLoaderAsset__IFlexDisplayObject_get_scale9Grid(void *self)
{
	return ((DisplayObject *)self)->scale9Grid;
}
static void MovieClipLoaderAsset__IFlexDisplayObject_set_name(void *self, const char *v)
{
	AS3_STORE_WB(const char *, ((DisplayObject *)self)->name, v);
}
static void MovieClipLoaderAsset__IFlexDisplayObject_set_scaleX(void *self, Number v)
{
	((DisplayObject *)self)->scaleX = v;
}
static void MovieClipLoaderAsset__IFlexDisplayObject_set_scaleY(void *self, Number v)
{
	((DisplayObject *)self)->scaleY = v;
}
static AccessibilityProperties *MovieClipLoaderAsset__IFlexDisplayObject_get_accessibilityProperties(void *self)
{
	return AS3_ANY_TO(AccessibilityProperties *, ((DisplayObject *)self)->accessibilityProperties, &AccessibilityProperties_class);
}
static void MovieClipLoaderAsset__IFlexDisplayObject_set_scrollRect(void *self, Rectangle *v)
{
	AS3_STORE_WB(Rectangle *, ((DisplayObject *)self)->scrollRect, v);
}
static bool MovieClipLoaderAsset__IFlexDisplayObject_get_cacheAsBitmap(void *self)
{
	return ((DisplayObject *)self)->cacheAsBitmap;
}
static void MovieClipLoaderAsset__IFlexDisplayObject_set_blendMode(void *self, const char *v)
{
	AS3_STORE_WB(const char *, ((DisplayObject *)self)->blendMode, v);
}
static Any MovieClipLoaderAsset__IFlexDisplayObject_get_opaqueBackground(void *self)
{
	return ((DisplayObject *)self)->opaqueBackground;
}
static void MovieClipLoaderAsset__IFlexDisplayObject_set_scale9Grid(void *self, Rectangle *v)
{
	AS3_STORE_WB(Rectangle *, ((DisplayObject *)self)->scale9Grid, v);
}
static void MovieClipLoaderAsset__IFlexDisplayObject_set_alpha(void *self, Number v)
{
	((DisplayObject *)self)->alpha = v;
}
static void MovieClipLoaderAsset__IFlexDisplayObject_set_accessibilityProperties(void *self, AccessibilityProperties *v)
{
	AS3_STORE_WB_ANY(((DisplayObject *)self)->accessibilityProperties, any_obj(v));
}
static void MovieClipLoaderAsset__IFlexDisplayObject_set_cacheAsBitmap(void *self, bool v)
{
	((DisplayObject *)self)->cacheAsBitmap = v;
}
static Number MovieClipLoaderAsset__IFlexDisplayObject_get_scaleX(void *self)
{
	return ((DisplayObject *)self)->scaleX;
}
static Number MovieClipLoaderAsset__IFlexDisplayObject_get_scaleY(void *self)
{
	return ((DisplayObject *)self)->scaleY;
}
static Rectangle *MovieClipLoaderAsset__IFlexDisplayObject_get_scrollRect(void *self)
{
	return ((DisplayObject *)self)->scrollRect;
}
static Number MovieClipLoaderAsset__IFlexDisplayObject_get_alpha(void *self)
{
	return ((DisplayObject *)self)->alpha;
}
static void MovieClipLoaderAsset__IFlexDisplayObject_set_opaqueBackground(void *self, Any v)
{
	AS3_STORE_WB_ANY(((DisplayObject *)self)->opaqueBackground, v);
}
static void MovieClipLoaderAsset__IFlexDisplayObject_set_visible(void *self, bool v)
{
	((DisplayObject *)self)->visible = v;
}
static void MovieClipLoaderAsset__IFlexDisplayObject_set_x(void *self, Number v)
{
	((DisplayObject *)self)->x = v;
}
static void MovieClipLoaderAsset__IFlexDisplayObject_set_y(void *self, Number v)
{
	((DisplayObject *)self)->y = v;
}
static void MovieClipLoaderAsset__IFlexDisplayObject_set_filters(void *self, As3List *v)
{
	AS3_STORE_WB(As3List *, ((DisplayObject *)self)->filters, v);
}
static Number MovieClipLoaderAsset__IFlexDisplayObject_get_x(void *self)
{
	return ((DisplayObject *)self)->x;
}
static Number MovieClipLoaderAsset__IFlexDisplayObject_get_y(void *self)
{
	return ((DisplayObject *)self)->y;
}
static As3List *MovieClipLoaderAsset__IFlexDisplayObject_get_filters(void *self)
{
	return ((DisplayObject *)self)->filters;
}
