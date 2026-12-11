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
	.DisplayObject_hitTestPoint = (void *)DisplayObjectContainer_hitTestPoint,
	.DisplayObject_renderTree = (void *)DisplayObjectContainer_renderTree,
	.DisplayObject_contentCacheKey = (void *)Sprite_contentCacheKey,
	.DisplayObject_pixelContent = (void *)Sprite_pixelContent,
	.DisplayObject_contentRecordable = (void *)Sprite_contentRecordable,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.IEventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
};
const As3Class Blocks_class = {
	"Blocks", &FlxGame_class, (void *(*)(void))Blocks_new,
	.gvt = &Blocks_gvt,
};

Blocks *Blocks_new(void)
{
	if (!Blocks_inited)
		Blocks_static_init();
	Blocks *self = as3_alloc_obj(sizeof *self);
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
	HB_GameData_GAME_RES = HB_GameResources_new();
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
