/* GBPreloader_Swf.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static bool GBPreloader_Swf__IFlexDisplayObject_get_visible(void *self);
static const char *GBPreloader_Swf__IFlexDisplayObject_get_name(void *self);
static const char *GBPreloader_Swf__IFlexDisplayObject_get_blendMode(void *self);
static Rectangle *GBPreloader_Swf__IFlexDisplayObject_get_scale9Grid(void *self);
static void GBPreloader_Swf__IFlexDisplayObject_set_name(void *self, const char *v);
static void GBPreloader_Swf__IFlexDisplayObject_set_scaleX(void *self, Number v);
static void GBPreloader_Swf__IFlexDisplayObject_set_scaleY(void *self, Number v);
static AccessibilityProperties *GBPreloader_Swf__IFlexDisplayObject_get_accessibilityProperties(void *self);
static void GBPreloader_Swf__IFlexDisplayObject_set_scrollRect(void *self, Rectangle *v);
static bool GBPreloader_Swf__IFlexDisplayObject_get_cacheAsBitmap(void *self);
static void GBPreloader_Swf__IFlexDisplayObject_set_blendMode(void *self, const char *v);
static Any GBPreloader_Swf__IFlexDisplayObject_get_opaqueBackground(void *self);
static void GBPreloader_Swf__IFlexDisplayObject_set_scale9Grid(void *self, Rectangle *v);
static void GBPreloader_Swf__IFlexDisplayObject_set_alpha(void *self, Number v);
static void GBPreloader_Swf__IFlexDisplayObject_set_accessibilityProperties(void *self, AccessibilityProperties *v);
static void GBPreloader_Swf__IFlexDisplayObject_set_cacheAsBitmap(void *self, bool v);
static Number GBPreloader_Swf__IFlexDisplayObject_get_scaleX(void *self);
static Number GBPreloader_Swf__IFlexDisplayObject_get_scaleY(void *self);
static Rectangle *GBPreloader_Swf__IFlexDisplayObject_get_scrollRect(void *self);
static Number GBPreloader_Swf__IFlexDisplayObject_get_alpha(void *self);
static void GBPreloader_Swf__IFlexDisplayObject_set_opaqueBackground(void *self, Any v);
static void GBPreloader_Swf__IFlexDisplayObject_set_visible(void *self, bool v);
static void GBPreloader_Swf__IFlexDisplayObject_set_x(void *self, Number v);
static void GBPreloader_Swf__IFlexDisplayObject_set_y(void *self, Number v);
static void GBPreloader_Swf__IFlexDisplayObject_set_filters(void *self, As3List *v);
static Number GBPreloader_Swf__IFlexDisplayObject_get_x(void *self);
static Number GBPreloader_Swf__IFlexDisplayObject_get_y(void *self);
static As3List *GBPreloader_Swf__IFlexDisplayObject_get_filters(void *self);

As3Bytes *GBPreloader_Swf_bytes = NULL;

static const GameVT GBPreloader_Swf_gvt = {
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
	.MovieClipLoaderAsset_get_movieClipData = (void *)GBPreloader_Swf_get_movieClipData,
	.IBorder_get_borderMetrics = (void *)MovieClipAsset_get_borderMetrics,
	.IFlexDisplayObject_get_visible = (void *)GBPreloader_Swf__IFlexDisplayObject_get_visible,
	.IFlexDisplayObject_get_rotation = (void *)DisplayObject_get_rotation,
	.IFlexDisplayObject_localToGlobal = (void *)DisplayObject_localToGlobal,
	.IFlexDisplayObject_get_name = (void *)GBPreloader_Swf__IFlexDisplayObject_get_name,
	.IFlexDisplayObject_set_width = (void *)MovieClipLoaderAsset_set_width,
	.IFlexDisplayObject_get_measuredHeight = (void *)MovieClipLoaderAsset_get_measuredHeight,
	.IFlexDisplayObject_get_blendMode = (void *)GBPreloader_Swf__IFlexDisplayObject_get_blendMode,
	.IFlexDisplayObject_get_scale9Grid = (void *)GBPreloader_Swf__IFlexDisplayObject_get_scale9Grid,
	.IFlexDisplayObject_set_name = (void *)GBPreloader_Swf__IFlexDisplayObject_set_name,
	.IFlexDisplayObject_set_scaleX = (void *)GBPreloader_Swf__IFlexDisplayObject_set_scaleX,
	.IFlexDisplayObject_set_scaleY = (void *)GBPreloader_Swf__IFlexDisplayObject_set_scaleY,
	.IFlexDisplayObject_get_measuredWidth = (void *)MovieClipLoaderAsset_get_measuredWidth,
	.IFlexDisplayObject_get_accessibilityProperties = (void *)GBPreloader_Swf__IFlexDisplayObject_get_accessibilityProperties,
	.IFlexDisplayObject_set_scrollRect = (void *)GBPreloader_Swf__IFlexDisplayObject_set_scrollRect,
	.IFlexDisplayObject_get_cacheAsBitmap = (void *)GBPreloader_Swf__IFlexDisplayObject_get_cacheAsBitmap,
	.IFlexDisplayObject_globalToLocal = (void *)DisplayObject_globalToLocal,
	.IFlexDisplayObject_get_height = (void *)MovieClipLoaderAsset_get_height,
	.IFlexDisplayObject_set_blendMode = (void *)GBPreloader_Swf__IFlexDisplayObject_set_blendMode,
	.IFlexDisplayObject_get_parent = (void *)DisplayObject_get_parent,
	.IFlexDisplayObject_getBounds = (void *)DisplayObject_getBounds,
	.IFlexDisplayObject_get_opaqueBackground = (void *)GBPreloader_Swf__IFlexDisplayObject_get_opaqueBackground,
	.IFlexDisplayObject_set_scale9Grid = (void *)GBPreloader_Swf__IFlexDisplayObject_set_scale9Grid,
	.IFlexDisplayObject_setActualSize = (void *)MovieClipAsset_setActualSize,
	.IFlexDisplayObject_set_alpha = (void *)GBPreloader_Swf__IFlexDisplayObject_set_alpha,
	.IFlexDisplayObject_set_accessibilityProperties = (void *)GBPreloader_Swf__IFlexDisplayObject_set_accessibilityProperties,
	.IFlexDisplayObject_get_width = (void *)MovieClipLoaderAsset_get_width,
	.IFlexDisplayObject_hitTestPoint = (void *)DisplayObjectContainer_hitTestPoint,
	.IFlexDisplayObject_set_cacheAsBitmap = (void *)GBPreloader_Swf__IFlexDisplayObject_set_cacheAsBitmap,
	.IFlexDisplayObject_get_scaleX = (void *)GBPreloader_Swf__IFlexDisplayObject_get_scaleX,
	.IFlexDisplayObject_get_scaleY = (void *)GBPreloader_Swf__IFlexDisplayObject_get_scaleY,
	.IFlexDisplayObject_get_scrollRect = (void *)GBPreloader_Swf__IFlexDisplayObject_get_scrollRect,
	.IFlexDisplayObject_get_mouseX = (void *)DisplayObject_get_mouseX,
	.IFlexDisplayObject_get_mouseY = (void *)DisplayObject_get_mouseY,
	.IFlexDisplayObject_set_height = (void *)MovieClipLoaderAsset_set_height,
	.IFlexDisplayObject_set_mask = (void *)DisplayObject_set_mask,
	.IFlexDisplayObject_getRect = (void *)DisplayObject_getRect,
	.IFlexDisplayObject_get_alpha = (void *)GBPreloader_Swf__IFlexDisplayObject_get_alpha,
	.IFlexDisplayObject_set_transform = (void *)DisplayObject_set_transform,
	.IFlexDisplayObject_move = (void *)MovieClipAsset_move,
	.IFlexDisplayObject_get_loaderInfo = (void *)DisplayObject_get_loaderInfo,
	.IFlexDisplayObject_get_root = (void *)DisplayObject_get_root,
	.IFlexDisplayObject_hitTestObject = (void *)DisplayObject_hitTestObject,
	.IFlexDisplayObject_set_opaqueBackground = (void *)GBPreloader_Swf__IFlexDisplayObject_set_opaqueBackground,
	.IFlexDisplayObject_set_visible = (void *)GBPreloader_Swf__IFlexDisplayObject_set_visible,
	.IFlexDisplayObject_get_mask = (void *)DisplayObject_get_mask,
	.IFlexDisplayObject_set_x = (void *)GBPreloader_Swf__IFlexDisplayObject_set_x,
	.IFlexDisplayObject_set_y = (void *)GBPreloader_Swf__IFlexDisplayObject_set_y,
	.IFlexDisplayObject_get_transform = (void *)DisplayObject_get_transform,
	.IFlexDisplayObject_set_filters = (void *)GBPreloader_Swf__IFlexDisplayObject_set_filters,
	.IFlexDisplayObject_get_x = (void *)GBPreloader_Swf__IFlexDisplayObject_get_x,
	.IFlexDisplayObject_get_y = (void *)GBPreloader_Swf__IFlexDisplayObject_get_y,
	.IFlexDisplayObject_get_filters = (void *)GBPreloader_Swf__IFlexDisplayObject_get_filters,
	.IFlexDisplayObject_set_rotation = (void *)DisplayObject_set_rotation,
	.IFlexDisplayObject_get_stage = (void *)DisplayObject_get_stage,
	.MovieClipAsset_get_measuredWidth = (void *)MovieClipLoaderAsset_get_measuredWidth,
	.MovieClipAsset_get_measuredHeight = (void *)MovieClipLoaderAsset_get_measuredHeight,
};
static const As3GcRef GBPreloader_Swf_gcRefs[] = {
	{(uint16_t)offsetof(GBPreloader_Swf, _dyn), 0},
	{(uint16_t)offsetof(GBPreloader_Swf, _listeners), 1},
	{(uint16_t)offsetof(GBPreloader_Swf, _dispatchTarget), 1},
	{(uint16_t)offsetof(GBPreloader_Swf, name), 0},
	{(uint16_t)offsetof(GBPreloader_Swf, _mask), 0},
	{(uint16_t)offsetof(GBPreloader_Swf, _maskOwner), 0},
	{(uint16_t)offsetof(GBPreloader_Swf, _parent), 0},
	{(uint16_t)offsetof(GBPreloader_Swf, loadedBy), 0},
	{(uint16_t)offsetof(GBPreloader_Swf, blendMode), 0},
	{(uint16_t)offsetof(GBPreloader_Swf, filters), 0},
	{(uint16_t)offsetof(GBPreloader_Swf, scrollRect), 0},
	{(uint16_t)offsetof(GBPreloader_Swf, opaqueBackground), 1},
	{(uint16_t)offsetof(GBPreloader_Swf, accessibilityProperties), 1},
	{(uint16_t)offsetof(GBPreloader_Swf, scale9Grid), 0},
	{(uint16_t)offsetof(GBPreloader_Swf, _clipBd), 0},
	{(uint16_t)offsetof(GBPreloader_Swf, _filterBd), 0},
	{(uint16_t)offsetof(GBPreloader_Swf, _cacheBd), 0},
	{(uint16_t)offsetof(GBPreloader_Swf, _ct), 0},
	{(uint16_t)offsetof(GBPreloader_Swf, focusRect), 1},
	{(uint16_t)offsetof(GBPreloader_Swf, contextMenu), 1},
	{(uint16_t)offsetof(GBPreloader_Swf, _children), 0},
	{(uint16_t)offsetof(GBPreloader_Swf, hitArea), 0},
	{(uint16_t)offsetof(GBPreloader_Swf, soundTransform), 1},
	{(uint16_t)offsetof(GBPreloader_Swf, _graphics), 0},
	{(uint16_t)offsetof(GBPreloader_Swf, _swfShow), 1},
	{(uint16_t)offsetof(GBPreloader_Swf, _swfDraw), 1},
	{(uint16_t)offsetof(GBPreloader_Swf, _labelNames), 0},
	{(uint16_t)offsetof(GBPreloader_Swf, _labelFrames), 0},
	{(uint16_t)offsetof(GBPreloader_Swf, _scripts), 1},
	{(uint16_t)offsetof(GBPreloader_Swf, currentScene), 1},
	{(uint16_t)offsetof(GBPreloader_Swf, scenes), 0},
	{(uint16_t)offsetof(GBPreloader_Swf, loader), 0},
	{(uint16_t)offsetof(GBPreloader_Swf, dataClass), 0},
};
const As3Class GBPreloader_Swf_class = {
	"GBPreloader_Swf", &MovieClipLoaderAsset_class, (void *(*)(void))GBPreloader_Swf_new,
	.gvt = &GBPreloader_Swf_gvt,
	.gcRefs = GBPreloader_Swf_gcRefs,
	.gcRefCount = 33,
};

GBPreloader_Swf *GBPreloader_Swf_new(void)
{
	if (!GBPreloader_Swf_inited)
		GBPreloader_Swf_static_init();
	GBPreloader_Swf *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &GBPreloader_Swf_class;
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
	GBPreloader_Swf_ctor(self);
	return self;
}

void GBPreloader_Swf_ctor(GBPreloader_Swf *self)
{
	AS3_STORE_FIELD(const void *, self, self->dataClass, &GBPreloader_Swf_dataClass_class);
	SUPER(MovieClipLoaderAsset_ctor((MovieClipLoaderAsset *)self));
	self->initialWidth = ((Number)6400 / 20);
	self->initialHeight = ((Number)9600 / 20);
	/* embedded movie _assets/assets.swf: an empty MovieClip on the console */
}

As3Bytes *GBPreloader_Swf_get_movieClipData(GBPreloader_Swf *self)
{
	AS3_SELF(self);
	if (GBPreloader_Swf_bytes == NULL) {
		GBPreloader_Swf_bytes = ((As3Bytes *)any_to_obj(as3_newv(self->dataClass, 0, NULL)));
	}
	return GBPreloader_Swf_bytes;
	return NULL;
}

bool GBPreloader_Swf_inited;
void GBPreloader_Swf_static_init(void)
{
	if (GBPreloader_Swf_inited)
		return;
	GBPreloader_Swf_inited = true;
	MovieClipLoaderAsset_static_init();
}

static bool GBPreloader_Swf__IFlexDisplayObject_get_visible(void *self)
{
	return ((DisplayObject *)self)->visible;
}
static const char *GBPreloader_Swf__IFlexDisplayObject_get_name(void *self)
{
	return ((DisplayObject *)self)->name;
}
static const char *GBPreloader_Swf__IFlexDisplayObject_get_blendMode(void *self)
{
	return ((DisplayObject *)self)->blendMode;
}
static Rectangle *GBPreloader_Swf__IFlexDisplayObject_get_scale9Grid(void *self)
{
	return ((DisplayObject *)self)->scale9Grid;
}
static void GBPreloader_Swf__IFlexDisplayObject_set_name(void *self, const char *v)
{
	AS3_STORE_WB(const char *, ((DisplayObject *)self)->name, v);
}
static void GBPreloader_Swf__IFlexDisplayObject_set_scaleX(void *self, Number v)
{
	((DisplayObject *)self)->scaleX = v;
}
static void GBPreloader_Swf__IFlexDisplayObject_set_scaleY(void *self, Number v)
{
	((DisplayObject *)self)->scaleY = v;
}
static AccessibilityProperties *GBPreloader_Swf__IFlexDisplayObject_get_accessibilityProperties(void *self)
{
	return AS3_ANY_TO(AccessibilityProperties *, ((DisplayObject *)self)->accessibilityProperties, &AccessibilityProperties_class);
}
static void GBPreloader_Swf__IFlexDisplayObject_set_scrollRect(void *self, Rectangle *v)
{
	AS3_STORE_WB(Rectangle *, ((DisplayObject *)self)->scrollRect, v);
}
static bool GBPreloader_Swf__IFlexDisplayObject_get_cacheAsBitmap(void *self)
{
	return ((DisplayObject *)self)->cacheAsBitmap;
}
static void GBPreloader_Swf__IFlexDisplayObject_set_blendMode(void *self, const char *v)
{
	AS3_STORE_WB(const char *, ((DisplayObject *)self)->blendMode, v);
}
static Any GBPreloader_Swf__IFlexDisplayObject_get_opaqueBackground(void *self)
{
	return ((DisplayObject *)self)->opaqueBackground;
}
static void GBPreloader_Swf__IFlexDisplayObject_set_scale9Grid(void *self, Rectangle *v)
{
	AS3_STORE_WB(Rectangle *, ((DisplayObject *)self)->scale9Grid, v);
}
static void GBPreloader_Swf__IFlexDisplayObject_set_alpha(void *self, Number v)
{
	((DisplayObject *)self)->alpha = v;
}
static void GBPreloader_Swf__IFlexDisplayObject_set_accessibilityProperties(void *self, AccessibilityProperties *v)
{
	AS3_STORE_WB_ANY(((DisplayObject *)self)->accessibilityProperties, any_obj(v));
}
static void GBPreloader_Swf__IFlexDisplayObject_set_cacheAsBitmap(void *self, bool v)
{
	((DisplayObject *)self)->cacheAsBitmap = v;
}
static Number GBPreloader_Swf__IFlexDisplayObject_get_scaleX(void *self)
{
	return ((DisplayObject *)self)->scaleX;
}
static Number GBPreloader_Swf__IFlexDisplayObject_get_scaleY(void *self)
{
	return ((DisplayObject *)self)->scaleY;
}
static Rectangle *GBPreloader_Swf__IFlexDisplayObject_get_scrollRect(void *self)
{
	return ((DisplayObject *)self)->scrollRect;
}
static Number GBPreloader_Swf__IFlexDisplayObject_get_alpha(void *self)
{
	return ((DisplayObject *)self)->alpha;
}
static void GBPreloader_Swf__IFlexDisplayObject_set_opaqueBackground(void *self, Any v)
{
	AS3_STORE_WB_ANY(((DisplayObject *)self)->opaqueBackground, v);
}
static void GBPreloader_Swf__IFlexDisplayObject_set_visible(void *self, bool v)
{
	((DisplayObject *)self)->visible = v;
}
static void GBPreloader_Swf__IFlexDisplayObject_set_x(void *self, Number v)
{
	((DisplayObject *)self)->x = v;
}
static void GBPreloader_Swf__IFlexDisplayObject_set_y(void *self, Number v)
{
	((DisplayObject *)self)->y = v;
}
static void GBPreloader_Swf__IFlexDisplayObject_set_filters(void *self, As3List *v)
{
	AS3_STORE_WB(As3List *, ((DisplayObject *)self)->filters, v);
}
static Number GBPreloader_Swf__IFlexDisplayObject_get_x(void *self)
{
	return ((DisplayObject *)self)->x;
}
static Number GBPreloader_Swf__IFlexDisplayObject_get_y(void *self)
{
	return ((DisplayObject *)self)->y;
}
static As3List *GBPreloader_Swf__IFlexDisplayObject_get_filters(void *self)
{
	return ((DisplayObject *)self)->filters;
}
