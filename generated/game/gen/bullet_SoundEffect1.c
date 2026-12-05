/* halfbot/game/gameObjects/bullet_SoundEffect1.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT bullet_SoundEffect1_gvt = {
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
const As3Class bullet_SoundEffect1_class = {
	"bullet_SoundEffect1", &SoundAsset_class, (void *(*)(void))bullet_SoundEffect1_new,
	.gvt = &bullet_SoundEffect1_gvt,
};

bullet_SoundEffect1 *bullet_SoundEffect1_new(void)
{
	if (!bullet_SoundEffect1_inited)
		bullet_SoundEffect1_static_init();
	bullet_SoundEffect1 *self = as3_alloc_obj(sizeof *self);
	self->klass = &bullet_SoundEffect1_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	bullet_SoundEffect1_ctor(self);
	return self;
}

void bullet_SoundEffect1_ctor(bullet_SoundEffect1 *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/44_halfbot.game.gameObjects.bullet_SoundEffect1_halfbot.game.gameObjects.bullet_SoundEffect1.mp3");
}

bool bullet_SoundEffect1_inited;
void bullet_SoundEffect1_static_init(void)
{
	if (bullet_SoundEffect1_inited)
		return;
	bullet_SoundEffect1_inited = true;
	SoundAsset_static_init();
}
