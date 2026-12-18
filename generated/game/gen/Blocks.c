/* Blocks.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Blocks_gvt = {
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
static const As3GcRef Blocks_gcRefs[] = {
	{(uint16_t)offsetof(Blocks, _listeners), 1},
	{(uint16_t)offsetof(Blocks, _dispatchTarget), 1},
	{(uint16_t)offsetof(Blocks, name), 0},
	{(uint16_t)offsetof(Blocks, _mask), 0},
	{(uint16_t)offsetof(Blocks, _maskOwner), 0},
	{(uint16_t)offsetof(Blocks, _parent), 0},
	{(uint16_t)offsetof(Blocks, loadedBy), 0},
	{(uint16_t)offsetof(Blocks, blendMode), 0},
	{(uint16_t)offsetof(Blocks, filters), 0},
	{(uint16_t)offsetof(Blocks, scrollRect), 0},
	{(uint16_t)offsetof(Blocks, opaqueBackground), 1},
	{(uint16_t)offsetof(Blocks, accessibilityProperties), 1},
	{(uint16_t)offsetof(Blocks, scale9Grid), 0},
	{(uint16_t)offsetof(Blocks, _clipBd), 0},
	{(uint16_t)offsetof(Blocks, _filterBd), 0},
	{(uint16_t)offsetof(Blocks, _cacheBd), 0},
	{(uint16_t)offsetof(Blocks, _ct), 0},
	{(uint16_t)offsetof(Blocks, focusRect), 1},
	{(uint16_t)offsetof(Blocks, contextMenu), 1},
	{(uint16_t)offsetof(Blocks, _children), 0},
	{(uint16_t)offsetof(Blocks, hitArea), 0},
	{(uint16_t)offsetof(Blocks, soundTransform), 1},
	{(uint16_t)offsetof(Blocks, _graphics), 0},
	{(uint16_t)offsetof(Blocks, SndFlixel), 0},
	{(uint16_t)offsetof(Blocks, _screen), 0},
	{(uint16_t)offsetof(Blocks, _state), 0},
	{(uint16_t)offsetof(Blocks, SndBeep), 0},
	{(uint16_t)offsetof(Blocks, _console), 0},
	{(uint16_t)offsetof(Blocks, _soundTrayBars), 0},
	{(uint16_t)offsetof(Blocks, _iState), 0},
	{(uint16_t)offsetof(Blocks, junk), 0},
	{(uint16_t)offsetof(Blocks, _zeroPoint), 0},
	{(uint16_t)offsetof(Blocks, _buffer), 0},
	{(uint16_t)offsetof(Blocks, _soundTray), 0},
	{(uint16_t)offsetof(Blocks, _frame), 0},
	{(uint16_t)offsetof(Blocks, pause), 0},
};
const As3Class Blocks_class = {
	"Blocks", &FlxGame_class, (void *(*)(void))Blocks_new,
	.gvt = &Blocks_gvt,
	.gcRefs = Blocks_gcRefs,
	.gcRefCount = 36,
};

Blocks *Blocks_new(void)
{
	if (!Blocks_inited)
		Blocks_static_init();
	Blocks *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Blocks_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	self->_elapsed = NAN;
	AS3_STORE_FIELD(const char *, self, self->junk, "FlxGame_junk");
	self->_soundTrayTimer = NAN;
	Blocks_ctor(self);
	return self;
}

void Blocks_ctor(Blocks *self)
{
	const void *_t1;
	_t1 = &HB_GameData_class, AS3_STORE_WB(HB_GameResources *, HB_GameData_GAME_RES, HB_GameResources_new());
	SUPER(FlxGame_ctor((FlxGame *)self, AS3_UINT(HB_SCREEN_WIDTH), AS3_UINT(HB_SCREEN_HEIGHT), &titleScreen_class, 1));
	AS3_STORE_FIELD(FlxGroup *, self, self->pause, (FlxGroup *)blockPause_new());
}

bool Blocks_inited;
void Blocks_static_init(void)
{
	if (Blocks_inited)
		return;
	Blocks_inited = true;
	FlxGame_static_init();
}
