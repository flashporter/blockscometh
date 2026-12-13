/* halfbot/game/gameScreen/BlocksGameScreen_SoundEffectQuake.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT BlocksGameScreen_SoundEffectQuake_gvt = {
	.EventDispatcher_addEventListener = (void *)EventDispatcher_addEventListener,
	.EventDispatcher_removeEventListener = (void *)EventDispatcher_removeEventListener,
	.EventDispatcher_eventParent = (void *)EventDispatcher_eventParent,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.IEventDispatcher_addEventListener = (void *)EventDispatcher_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)EventDispatcher_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
};
static const As3GcRef BlocksGameScreen_SoundEffectQuake_gcRefs[] = {
	{(uint16_t)offsetof(BlocksGameScreen_SoundEffectQuake, _listeners), 1},
	{(uint16_t)offsetof(BlocksGameScreen_SoundEffectQuake, _dispatchTarget), 1},
	{(uint16_t)offsetof(BlocksGameScreen_SoundEffectQuake, _pcm), 0},
	{(uint16_t)offsetof(BlocksGameScreen_SoundEffectQuake, url), 0},
	{(uint16_t)offsetof(BlocksGameScreen_SoundEffectQuake, id3), 1},
};
const As3Class BlocksGameScreen_SoundEffectQuake_class = {
	"BlocksGameScreen_SoundEffectQuake", &SoundAsset_class, (void *(*)(void))BlocksGameScreen_SoundEffectQuake_new,
	.gvt = &BlocksGameScreen_SoundEffectQuake_gvt,
	.gcRefs = BlocksGameScreen_SoundEffectQuake_gcRefs,
	.gcRefCount = 5,
};

BlocksGameScreen_SoundEffectQuake *BlocksGameScreen_SoundEffectQuake_new(void)
{
	if (!BlocksGameScreen_SoundEffectQuake_inited)
		BlocksGameScreen_SoundEffectQuake_static_init();
	BlocksGameScreen_SoundEffectQuake *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &BlocksGameScreen_SoundEffectQuake_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	BlocksGameScreen_SoundEffectQuake_ctor(self);
	return self;
}

void BlocksGameScreen_SoundEffectQuake_ctor(BlocksGameScreen_SoundEffectQuake *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/42_halfbot.game.gameScreen.BlocksGameScreen_SoundEffectQuake_halfbot.game.gameScreen.BlocksGameScreen_SoundEffectQuake.mp3");
}

bool BlocksGameScreen_SoundEffectQuake_inited;
void BlocksGameScreen_SoundEffectQuake_static_init(void)
{
	if (BlocksGameScreen_SoundEffectQuake_inited)
		return;
	BlocksGameScreen_SoundEffectQuake_inited = true;
	SoundAsset_static_init();
}
