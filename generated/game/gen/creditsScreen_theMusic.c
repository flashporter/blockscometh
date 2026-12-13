/* halfbot/game/gameScreen/creditsScreen_theMusic.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT creditsScreen_theMusic_gvt = {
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
static const As3GcRef creditsScreen_theMusic_gcRefs[] = {
	{(uint16_t)offsetof(creditsScreen_theMusic, _listeners), 1},
	{(uint16_t)offsetof(creditsScreen_theMusic, _dispatchTarget), 1},
	{(uint16_t)offsetof(creditsScreen_theMusic, _pcm), 0},
	{(uint16_t)offsetof(creditsScreen_theMusic, url), 0},
	{(uint16_t)offsetof(creditsScreen_theMusic, id3), 1},
};
const As3Class creditsScreen_theMusic_class = {
	"creditsScreen_theMusic", &SoundAsset_class, (void *(*)(void))creditsScreen_theMusic_new,
	.gvt = &creditsScreen_theMusic_gvt,
	.gcRefs = creditsScreen_theMusic_gcRefs,
	.gcRefCount = 5,
};

creditsScreen_theMusic *creditsScreen_theMusic_new(void)
{
	if (!creditsScreen_theMusic_inited)
		creditsScreen_theMusic_static_init();
	creditsScreen_theMusic *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &creditsScreen_theMusic_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	creditsScreen_theMusic_ctor(self);
	return self;
}

void creditsScreen_theMusic_ctor(creditsScreen_theMusic *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/43_halfbot.game.gameScreen.creditsScreen_theMusic_halfbot.game.gameScreen.creditsScreen_theMusic.mp3");
}

bool creditsScreen_theMusic_inited;
void creditsScreen_theMusic_static_init(void)
{
	if (creditsScreen_theMusic_inited)
		return;
	creditsScreen_theMusic_inited = true;
	SoundAsset_static_init();
}
