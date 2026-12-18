/* halfbot/game/gameScreen/BlocksGameScreen_ImgTwitter.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static bool BlocksGameScreen_ImgTwitter__IFlexDisplayObject_get_visible(void *self);
static const char *BlocksGameScreen_ImgTwitter__IFlexDisplayObject_get_name(void *self);
static const char *BlocksGameScreen_ImgTwitter__IFlexDisplayObject_get_blendMode(void *self);
static Rectangle *BlocksGameScreen_ImgTwitter__IFlexDisplayObject_get_scale9Grid(void *self);
static void BlocksGameScreen_ImgTwitter__IFlexDisplayObject_set_name(void *self, const char *v);
static void BlocksGameScreen_ImgTwitter__IFlexDisplayObject_set_scaleX(void *self, Number v);
static void BlocksGameScreen_ImgTwitter__IFlexDisplayObject_set_scaleY(void *self, Number v);
static AccessibilityProperties *BlocksGameScreen_ImgTwitter__IFlexDisplayObject_get_accessibilityProperties(void *self);
static void BlocksGameScreen_ImgTwitter__IFlexDisplayObject_set_scrollRect(void *self, Rectangle *v);
static bool BlocksGameScreen_ImgTwitter__IFlexDisplayObject_get_cacheAsBitmap(void *self);
static void BlocksGameScreen_ImgTwitter__IFlexDisplayObject_set_blendMode(void *self, const char *v);
static Any BlocksGameScreen_ImgTwitter__IFlexDisplayObject_get_opaqueBackground(void *self);
static void BlocksGameScreen_ImgTwitter__IFlexDisplayObject_set_scale9Grid(void *self, Rectangle *v);
static void BlocksGameScreen_ImgTwitter__IFlexDisplayObject_set_alpha(void *self, Number v);
static void BlocksGameScreen_ImgTwitter__IFlexDisplayObject_set_accessibilityProperties(void *self, AccessibilityProperties *v);
static void BlocksGameScreen_ImgTwitter__IFlexDisplayObject_set_cacheAsBitmap(void *self, bool v);
static Number BlocksGameScreen_ImgTwitter__IFlexDisplayObject_get_scaleX(void *self);
static Number BlocksGameScreen_ImgTwitter__IFlexDisplayObject_get_scaleY(void *self);
static Rectangle *BlocksGameScreen_ImgTwitter__IFlexDisplayObject_get_scrollRect(void *self);
static Number BlocksGameScreen_ImgTwitter__IFlexDisplayObject_get_alpha(void *self);
static void BlocksGameScreen_ImgTwitter__IFlexDisplayObject_set_opaqueBackground(void *self, Any v);
static void BlocksGameScreen_ImgTwitter__IFlexDisplayObject_set_visible(void *self, bool v);
static void BlocksGameScreen_ImgTwitter__IFlexDisplayObject_set_x(void *self, Number v);
static void BlocksGameScreen_ImgTwitter__IFlexDisplayObject_set_y(void *self, Number v);
static void BlocksGameScreen_ImgTwitter__IFlexDisplayObject_set_filters(void *self, As3List *v);
static Number BlocksGameScreen_ImgTwitter__IFlexDisplayObject_get_x(void *self);
static Number BlocksGameScreen_ImgTwitter__IFlexDisplayObject_get_y(void *self);
static As3List *BlocksGameScreen_ImgTwitter__IFlexDisplayObject_get_filters(void *self);

static const GameVT BlocksGameScreen_ImgTwitter_gvt = {
	.DisplayObject_contentRect = (void *)Bitmap_contentRect,
	.DisplayObject_contentBox = (void *)Bitmap_contentBox,
	.DisplayObject_renderContent = (void *)Bitmap_renderContent,
	.DisplayObject_sigOf = (void *)DisplayObject_sigOf,
	.EventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.EventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.EventDispatcher_eventParent = (void *)DisplayObject_eventParent,
	.DisplayObject_addBounds = (void *)DisplayObject_addBounds,
	.DisplayObject_get_width = (void *)DisplayObject_get_width,
	.DisplayObject_set_width = (void *)DisplayObject_set_width,
	.DisplayObject_get_height = (void *)DisplayObject_get_height,
	.DisplayObject_set_height = (void *)DisplayObject_set_height,
	.DisplayObject_contentHitTest = (void *)DisplayObject_contentHitTest,
	.DisplayObject_hitTestLocal = (void *)DisplayObject_hitTestLocal,
	.DisplayObject_hitTestPoint = (void *)DisplayObject_hitTestPoint,
	.DisplayObject_renderTree = (void *)DisplayObject_renderTree,
	.DisplayObject_contentCacheKey = (void *)DisplayObject_contentCacheKey,
	.DisplayObject_pixelContent = (void *)DisplayObject_pixelContent,
	.DisplayObject_contentRecordable = (void *)DisplayObject_contentRecordable,
	.DisplayObject_drawContent = (void *)DisplayObject_drawContent,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.IEventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
	.IFlexDisplayObject_get_visible = (void *)BlocksGameScreen_ImgTwitter__IFlexDisplayObject_get_visible,
	.IFlexDisplayObject_get_rotation = (void *)DisplayObject_get_rotation,
	.IFlexDisplayObject_localToGlobal = (void *)DisplayObject_localToGlobal,
	.IFlexDisplayObject_get_name = (void *)BlocksGameScreen_ImgTwitter__IFlexDisplayObject_get_name,
	.IFlexDisplayObject_set_width = (void *)DisplayObject_set_width,
	.IFlexDisplayObject_get_measuredHeight = (void *)BitmapAsset_get_measuredHeight,
	.IFlexDisplayObject_get_blendMode = (void *)BlocksGameScreen_ImgTwitter__IFlexDisplayObject_get_blendMode,
	.IFlexDisplayObject_get_scale9Grid = (void *)BlocksGameScreen_ImgTwitter__IFlexDisplayObject_get_scale9Grid,
	.IFlexDisplayObject_set_name = (void *)BlocksGameScreen_ImgTwitter__IFlexDisplayObject_set_name,
	.IFlexDisplayObject_set_scaleX = (void *)BlocksGameScreen_ImgTwitter__IFlexDisplayObject_set_scaleX,
	.IFlexDisplayObject_set_scaleY = (void *)BlocksGameScreen_ImgTwitter__IFlexDisplayObject_set_scaleY,
	.IFlexDisplayObject_get_measuredWidth = (void *)BitmapAsset_get_measuredWidth,
	.IFlexDisplayObject_get_accessibilityProperties = (void *)BlocksGameScreen_ImgTwitter__IFlexDisplayObject_get_accessibilityProperties,
	.IFlexDisplayObject_set_scrollRect = (void *)BlocksGameScreen_ImgTwitter__IFlexDisplayObject_set_scrollRect,
	.IFlexDisplayObject_get_cacheAsBitmap = (void *)BlocksGameScreen_ImgTwitter__IFlexDisplayObject_get_cacheAsBitmap,
	.IFlexDisplayObject_globalToLocal = (void *)DisplayObject_globalToLocal,
	.IFlexDisplayObject_get_height = (void *)DisplayObject_get_height,
	.IFlexDisplayObject_set_blendMode = (void *)BlocksGameScreen_ImgTwitter__IFlexDisplayObject_set_blendMode,
	.IFlexDisplayObject_get_parent = (void *)DisplayObject_get_parent,
	.IFlexDisplayObject_getBounds = (void *)DisplayObject_getBounds,
	.IFlexDisplayObject_get_opaqueBackground = (void *)BlocksGameScreen_ImgTwitter__IFlexDisplayObject_get_opaqueBackground,
	.IFlexDisplayObject_set_scale9Grid = (void *)BlocksGameScreen_ImgTwitter__IFlexDisplayObject_set_scale9Grid,
	.IFlexDisplayObject_setActualSize = (void *)BitmapAsset_setActualSize,
	.IFlexDisplayObject_set_alpha = (void *)BlocksGameScreen_ImgTwitter__IFlexDisplayObject_set_alpha,
	.IFlexDisplayObject_set_accessibilityProperties = (void *)BlocksGameScreen_ImgTwitter__IFlexDisplayObject_set_accessibilityProperties,
	.IFlexDisplayObject_get_width = (void *)DisplayObject_get_width,
	.IFlexDisplayObject_hitTestPoint = (void *)DisplayObject_hitTestPoint,
	.IFlexDisplayObject_set_cacheAsBitmap = (void *)BlocksGameScreen_ImgTwitter__IFlexDisplayObject_set_cacheAsBitmap,
	.IFlexDisplayObject_get_scaleX = (void *)BlocksGameScreen_ImgTwitter__IFlexDisplayObject_get_scaleX,
	.IFlexDisplayObject_get_scaleY = (void *)BlocksGameScreen_ImgTwitter__IFlexDisplayObject_get_scaleY,
	.IFlexDisplayObject_get_scrollRect = (void *)BlocksGameScreen_ImgTwitter__IFlexDisplayObject_get_scrollRect,
	.IFlexDisplayObject_get_mouseX = (void *)DisplayObject_get_mouseX,
	.IFlexDisplayObject_get_mouseY = (void *)DisplayObject_get_mouseY,
	.IFlexDisplayObject_set_height = (void *)DisplayObject_set_height,
	.IFlexDisplayObject_set_mask = (void *)DisplayObject_set_mask,
	.IFlexDisplayObject_getRect = (void *)DisplayObject_getRect,
	.IFlexDisplayObject_get_alpha = (void *)BlocksGameScreen_ImgTwitter__IFlexDisplayObject_get_alpha,
	.IFlexDisplayObject_set_transform = (void *)DisplayObject_set_transform,
	.IFlexDisplayObject_move = (void *)BitmapAsset_move,
	.IFlexDisplayObject_get_loaderInfo = (void *)DisplayObject_get_loaderInfo,
	.IFlexDisplayObject_get_root = (void *)DisplayObject_get_root,
	.IFlexDisplayObject_hitTestObject = (void *)DisplayObject_hitTestObject,
	.IFlexDisplayObject_set_opaqueBackground = (void *)BlocksGameScreen_ImgTwitter__IFlexDisplayObject_set_opaqueBackground,
	.IFlexDisplayObject_set_visible = (void *)BlocksGameScreen_ImgTwitter__IFlexDisplayObject_set_visible,
	.IFlexDisplayObject_get_mask = (void *)DisplayObject_get_mask,
	.IFlexDisplayObject_set_x = (void *)BlocksGameScreen_ImgTwitter__IFlexDisplayObject_set_x,
	.IFlexDisplayObject_set_y = (void *)BlocksGameScreen_ImgTwitter__IFlexDisplayObject_set_y,
	.IFlexDisplayObject_get_transform = (void *)DisplayObject_get_transform,
	.IFlexDisplayObject_set_filters = (void *)BlocksGameScreen_ImgTwitter__IFlexDisplayObject_set_filters,
	.IFlexDisplayObject_get_x = (void *)BlocksGameScreen_ImgTwitter__IFlexDisplayObject_get_x,
	.IFlexDisplayObject_get_y = (void *)BlocksGameScreen_ImgTwitter__IFlexDisplayObject_get_y,
	.IFlexDisplayObject_get_filters = (void *)BlocksGameScreen_ImgTwitter__IFlexDisplayObject_get_filters,
	.IFlexDisplayObject_set_rotation = (void *)DisplayObject_set_rotation,
	.IFlexDisplayObject_get_stage = (void *)DisplayObject_get_stage,
};
static const As3GcRef BlocksGameScreen_ImgTwitter_gcRefs[] = {
	{(uint16_t)offsetof(BlocksGameScreen_ImgTwitter, _listeners), 1},
	{(uint16_t)offsetof(BlocksGameScreen_ImgTwitter, _dispatchTarget), 1},
	{(uint16_t)offsetof(BlocksGameScreen_ImgTwitter, name), 0},
	{(uint16_t)offsetof(BlocksGameScreen_ImgTwitter, _mask), 0},
	{(uint16_t)offsetof(BlocksGameScreen_ImgTwitter, _maskOwner), 0},
	{(uint16_t)offsetof(BlocksGameScreen_ImgTwitter, _parent), 0},
	{(uint16_t)offsetof(BlocksGameScreen_ImgTwitter, loadedBy), 0},
	{(uint16_t)offsetof(BlocksGameScreen_ImgTwitter, blendMode), 0},
	{(uint16_t)offsetof(BlocksGameScreen_ImgTwitter, filters), 0},
	{(uint16_t)offsetof(BlocksGameScreen_ImgTwitter, scrollRect), 0},
	{(uint16_t)offsetof(BlocksGameScreen_ImgTwitter, opaqueBackground), 1},
	{(uint16_t)offsetof(BlocksGameScreen_ImgTwitter, accessibilityProperties), 1},
	{(uint16_t)offsetof(BlocksGameScreen_ImgTwitter, scale9Grid), 0},
	{(uint16_t)offsetof(BlocksGameScreen_ImgTwitter, _clipBd), 0},
	{(uint16_t)offsetof(BlocksGameScreen_ImgTwitter, _filterBd), 0},
	{(uint16_t)offsetof(BlocksGameScreen_ImgTwitter, _cacheBd), 0},
	{(uint16_t)offsetof(BlocksGameScreen_ImgTwitter, _ct), 0},
	{(uint16_t)offsetof(BlocksGameScreen_ImgTwitter, bitmapData), 0},
	{(uint16_t)offsetof(BlocksGameScreen_ImgTwitter, pixelSnapping), 0},
};
const As3Class BlocksGameScreen_ImgTwitter_class = {
	"BlocksGameScreen_ImgTwitter", &BitmapAsset_class, (void *(*)(void))BlocksGameScreen_ImgTwitter_new,
	.gvt = &BlocksGameScreen_ImgTwitter_gvt,
	.gcRefs = BlocksGameScreen_ImgTwitter_gcRefs,
	.gcRefCount = 19,
};

BlocksGameScreen_ImgTwitter *BlocksGameScreen_ImgTwitter_new(void)
{
	if (!BlocksGameScreen_ImgTwitter_inited)
		BlocksGameScreen_ImgTwitter_static_init();
	BlocksGameScreen_ImgTwitter *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &BlocksGameScreen_ImgTwitter_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	Bitmap_fields((Bitmap *)self);
	BlocksGameScreen_ImgTwitter_ctor(self);
	return self;
}

void BlocksGameScreen_ImgTwitter_ctor(BlocksGameScreen_ImgTwitter *self)
{
	SUPER(BitmapAsset_ctor((BitmapAsset *)self, NULL, "auto", false));
	((Bitmap *)self)->bitmapData = Embed_bitmapData("_assets/59_halfbot.game.gameScreen.BlocksGameScreen_ImgTwitter.png");
}

bool BlocksGameScreen_ImgTwitter_inited;
void BlocksGameScreen_ImgTwitter_static_init(void)
{
	if (BlocksGameScreen_ImgTwitter_inited)
		return;
	BlocksGameScreen_ImgTwitter_inited = true;
	BitmapAsset_static_init();
}

static bool BlocksGameScreen_ImgTwitter__IFlexDisplayObject_get_visible(void *self)
{
	return ((DisplayObject *)self)->visible;
}
static const char *BlocksGameScreen_ImgTwitter__IFlexDisplayObject_get_name(void *self)
{
	return ((DisplayObject *)self)->name;
}
static const char *BlocksGameScreen_ImgTwitter__IFlexDisplayObject_get_blendMode(void *self)
{
	return ((DisplayObject *)self)->blendMode;
}
static Rectangle *BlocksGameScreen_ImgTwitter__IFlexDisplayObject_get_scale9Grid(void *self)
{
	return ((DisplayObject *)self)->scale9Grid;
}
static void BlocksGameScreen_ImgTwitter__IFlexDisplayObject_set_name(void *self, const char *v)
{
	AS3_STORE_WB(const char *, ((DisplayObject *)self)->name, v);
}
static void BlocksGameScreen_ImgTwitter__IFlexDisplayObject_set_scaleX(void *self, Number v)
{
	((DisplayObject *)self)->scaleX = v;
}
static void BlocksGameScreen_ImgTwitter__IFlexDisplayObject_set_scaleY(void *self, Number v)
{
	((DisplayObject *)self)->scaleY = v;
}
static AccessibilityProperties *BlocksGameScreen_ImgTwitter__IFlexDisplayObject_get_accessibilityProperties(void *self)
{
	return AS3_ANY_TO(AccessibilityProperties *, ((DisplayObject *)self)->accessibilityProperties, &AccessibilityProperties_class);
}
static void BlocksGameScreen_ImgTwitter__IFlexDisplayObject_set_scrollRect(void *self, Rectangle *v)
{
	AS3_STORE_WB(Rectangle *, ((DisplayObject *)self)->scrollRect, v);
}
static bool BlocksGameScreen_ImgTwitter__IFlexDisplayObject_get_cacheAsBitmap(void *self)
{
	return ((DisplayObject *)self)->cacheAsBitmap;
}
static void BlocksGameScreen_ImgTwitter__IFlexDisplayObject_set_blendMode(void *self, const char *v)
{
	AS3_STORE_WB(const char *, ((DisplayObject *)self)->blendMode, v);
}
static Any BlocksGameScreen_ImgTwitter__IFlexDisplayObject_get_opaqueBackground(void *self)
{
	return ((DisplayObject *)self)->opaqueBackground;
}
static void BlocksGameScreen_ImgTwitter__IFlexDisplayObject_set_scale9Grid(void *self, Rectangle *v)
{
	AS3_STORE_WB(Rectangle *, ((DisplayObject *)self)->scale9Grid, v);
}
static void BlocksGameScreen_ImgTwitter__IFlexDisplayObject_set_alpha(void *self, Number v)
{
	((DisplayObject *)self)->alpha = v;
}
static void BlocksGameScreen_ImgTwitter__IFlexDisplayObject_set_accessibilityProperties(void *self, AccessibilityProperties *v)
{
	AS3_STORE_WB_ANY(((DisplayObject *)self)->accessibilityProperties, any_obj(v));
}
static void BlocksGameScreen_ImgTwitter__IFlexDisplayObject_set_cacheAsBitmap(void *self, bool v)
{
	((DisplayObject *)self)->cacheAsBitmap = v;
}
static Number BlocksGameScreen_ImgTwitter__IFlexDisplayObject_get_scaleX(void *self)
{
	return ((DisplayObject *)self)->scaleX;
}
static Number BlocksGameScreen_ImgTwitter__IFlexDisplayObject_get_scaleY(void *self)
{
	return ((DisplayObject *)self)->scaleY;
}
static Rectangle *BlocksGameScreen_ImgTwitter__IFlexDisplayObject_get_scrollRect(void *self)
{
	return ((DisplayObject *)self)->scrollRect;
}
static Number BlocksGameScreen_ImgTwitter__IFlexDisplayObject_get_alpha(void *self)
{
	return ((DisplayObject *)self)->alpha;
}
static void BlocksGameScreen_ImgTwitter__IFlexDisplayObject_set_opaqueBackground(void *self, Any v)
{
	AS3_STORE_WB_ANY(((DisplayObject *)self)->opaqueBackground, v);
}
static void BlocksGameScreen_ImgTwitter__IFlexDisplayObject_set_visible(void *self, bool v)
{
	((DisplayObject *)self)->visible = v;
}
static void BlocksGameScreen_ImgTwitter__IFlexDisplayObject_set_x(void *self, Number v)
{
	((DisplayObject *)self)->x = v;
}
static void BlocksGameScreen_ImgTwitter__IFlexDisplayObject_set_y(void *self, Number v)
{
	((DisplayObject *)self)->y = v;
}
static void BlocksGameScreen_ImgTwitter__IFlexDisplayObject_set_filters(void *self, As3List *v)
{
	AS3_STORE_WB(As3List *, ((DisplayObject *)self)->filters, v);
}
static Number BlocksGameScreen_ImgTwitter__IFlexDisplayObject_get_x(void *self)
{
	return ((DisplayObject *)self)->x;
}
static Number BlocksGameScreen_ImgTwitter__IFlexDisplayObject_get_y(void *self)
{
	return ((DisplayObject *)self)->y;
}
static As3List *BlocksGameScreen_ImgTwitter__IFlexDisplayObject_get_filters(void *self)
{
	return ((DisplayObject *)self)->filters;
}
