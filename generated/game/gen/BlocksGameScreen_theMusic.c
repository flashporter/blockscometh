/* halfbot/game/gameScreen/BlocksGameScreen_theMusic.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT BlocksGameScreen_theMusic_gvt = {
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
static const As3GcRef BlocksGameScreen_theMusic_gcRefs[] = {
	{(uint16_t)offsetof(BlocksGameScreen_theMusic, _listeners), 1},
	{(uint16_t)offsetof(BlocksGameScreen_theMusic, _dispatchTarget), 1},
	{(uint16_t)offsetof(BlocksGameScreen_theMusic, _pcm), 0},
	{(uint16_t)offsetof(BlocksGameScreen_theMusic, url), 0},
	{(uint16_t)offsetof(BlocksGameScreen_theMusic, id3), 1},
};
const As3Class BlocksGameScreen_theMusic_class = {
	"BlocksGameScreen_theMusic", &SoundAsset_class, (void *(*)(void))BlocksGameScreen_theMusic_new,
	.gvt = &BlocksGameScreen_theMusic_gvt,
	.gcRefs = BlocksGameScreen_theMusic_gcRefs,
	.gcRefCount = 5,
};

BlocksGameScreen_theMusic *BlocksGameScreen_theMusic_new(void)
{
	if (!BlocksGameScreen_theMusic_inited)
		BlocksGameScreen_theMusic_static_init();
	BlocksGameScreen_theMusic *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &BlocksGameScreen_theMusic_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	BlocksGameScreen_theMusic_ctor(self);
	return self;
}

void BlocksGameScreen_theMusic_ctor(BlocksGameScreen_theMusic *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/41_halfbot.game.gameScreen.BlocksGameScreen_theMusic_halfbot.game.gameScreen.BlocksGameScreen_theMusic.mp3");
}

bool BlocksGameScreen_theMusic_inited;
void BlocksGameScreen_theMusic_static_init(void)
{
	if (BlocksGameScreen_theMusic_inited)
		return;
	BlocksGameScreen_theMusic_inited = true;
	SoundAsset_static_init();
}
