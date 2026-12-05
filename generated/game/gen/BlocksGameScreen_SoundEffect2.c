/* halfbot/game/gameScreen/BlocksGameScreen_SoundEffect2.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT BlocksGameScreen_SoundEffect2_gvt = {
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
const As3Class BlocksGameScreen_SoundEffect2_class = {
	"BlocksGameScreen_SoundEffect2", &SoundAsset_class, (void *(*)(void))BlocksGameScreen_SoundEffect2_new,
	.gvt = &BlocksGameScreen_SoundEffect2_gvt,
};

BlocksGameScreen_SoundEffect2 *BlocksGameScreen_SoundEffect2_new(void)
{
	if (!BlocksGameScreen_SoundEffect2_inited)
		BlocksGameScreen_SoundEffect2_static_init();
	BlocksGameScreen_SoundEffect2 *self = as3_alloc_obj(sizeof *self);
	self->klass = &BlocksGameScreen_SoundEffect2_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	BlocksGameScreen_SoundEffect2_ctor(self);
	return self;
}

void BlocksGameScreen_SoundEffect2_ctor(BlocksGameScreen_SoundEffect2 *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/40_halfbot.game.gameScreen.BlocksGameScreen_SoundEffect2_halfbot.game.gameScreen.BlocksGameScreen_SoundEffect2.mp3");
}

bool BlocksGameScreen_SoundEffect2_inited;
void BlocksGameScreen_SoundEffect2_static_init(void)
{
	if (BlocksGameScreen_SoundEffect2_inited)
		return;
	BlocksGameScreen_SoundEffect2_inited = true;
	SoundAsset_static_init();
}
