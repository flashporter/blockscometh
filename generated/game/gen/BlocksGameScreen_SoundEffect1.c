/* halfbot/game/gameScreen/BlocksGameScreen_SoundEffect1.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT BlocksGameScreen_SoundEffect1_gvt = {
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
static const As3GcRef BlocksGameScreen_SoundEffect1_gcRefs[] = {
	{(uint16_t)offsetof(BlocksGameScreen_SoundEffect1, _listeners), 1},
	{(uint16_t)offsetof(BlocksGameScreen_SoundEffect1, _dispatchTarget), 1},
	{(uint16_t)offsetof(BlocksGameScreen_SoundEffect1, _pcm), 0},
	{(uint16_t)offsetof(BlocksGameScreen_SoundEffect1, url), 0},
	{(uint16_t)offsetof(BlocksGameScreen_SoundEffect1, id3), 1},
};
const As3Class BlocksGameScreen_SoundEffect1_class = {
	"BlocksGameScreen_SoundEffect1", &SoundAsset_class, (void *(*)(void))BlocksGameScreen_SoundEffect1_new,
	.gvt = &BlocksGameScreen_SoundEffect1_gvt,
	.gcRefs = BlocksGameScreen_SoundEffect1_gcRefs,
	.gcRefCount = 5,
};

BlocksGameScreen_SoundEffect1 *BlocksGameScreen_SoundEffect1_new(void)
{
	if (!BlocksGameScreen_SoundEffect1_inited)
		BlocksGameScreen_SoundEffect1_static_init();
	BlocksGameScreen_SoundEffect1 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &BlocksGameScreen_SoundEffect1_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	BlocksGameScreen_SoundEffect1_ctor(self);
	return self;
}

void BlocksGameScreen_SoundEffect1_ctor(BlocksGameScreen_SoundEffect1 *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/39_halfbot.game.gameScreen.BlocksGameScreen_SoundEffect1_halfbot.game.gameScreen.BlocksGameScreen_SoundEffect1.mp3");
}

bool BlocksGameScreen_SoundEffect1_inited;
void BlocksGameScreen_SoundEffect1_static_init(void)
{
	if (BlocksGameScreen_SoundEffect1_inited)
		return;
	BlocksGameScreen_SoundEffect1_inited = true;
	SoundAsset_static_init();
}
