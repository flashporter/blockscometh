/* halfbot/game/gameScreen/titleScreen_theMusic.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT titleScreen_theMusic_gvt = {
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
static const As3GcRef titleScreen_theMusic_gcRefs[] = {
	{(uint16_t)offsetof(titleScreen_theMusic, _listeners), 1},
	{(uint16_t)offsetof(titleScreen_theMusic, _dispatchTarget), 1},
	{(uint16_t)offsetof(titleScreen_theMusic, _pcm), 0},
	{(uint16_t)offsetof(titleScreen_theMusic, url), 0},
	{(uint16_t)offsetof(titleScreen_theMusic, id3), 1},
};
const As3Class titleScreen_theMusic_class = {
	"titleScreen_theMusic", &SoundAsset_class, (void *(*)(void))titleScreen_theMusic_new,
	.gvt = &titleScreen_theMusic_gvt,
	.gcRefs = titleScreen_theMusic_gcRefs,
	.gcRefCount = 5,
};

titleScreen_theMusic *titleScreen_theMusic_new(void)
{
	if (!titleScreen_theMusic_inited)
		titleScreen_theMusic_static_init();
	titleScreen_theMusic *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &titleScreen_theMusic_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	titleScreen_theMusic_ctor(self);
	return self;
}

void titleScreen_theMusic_ctor(titleScreen_theMusic *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/38_halfbot.game.gameScreen.titleScreen_theMusic_halfbot.game.gameScreen.titleScreen_theMusic.mp3");
}

bool titleScreen_theMusic_inited;
void titleScreen_theMusic_static_init(void)
{
	if (titleScreen_theMusic_inited)
		return;
	titleScreen_theMusic_inited = true;
	SoundAsset_static_init();
}
