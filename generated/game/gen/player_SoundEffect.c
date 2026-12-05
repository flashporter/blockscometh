/* halfbot/game/gameObjects/player_SoundEffect.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT player_SoundEffect_gvt = {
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
const As3Class player_SoundEffect_class = {
	"player_SoundEffect", &SoundAsset_class, (void *(*)(void))player_SoundEffect_new,
	.gvt = &player_SoundEffect_gvt,
};

player_SoundEffect *player_SoundEffect_new(void)
{
	if (!player_SoundEffect_inited)
		player_SoundEffect_static_init();
	player_SoundEffect *self = as3_alloc_obj(sizeof *self);
	self->klass = &player_SoundEffect_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	player_SoundEffect_ctor(self);
	return self;
}

void player_SoundEffect_ctor(player_SoundEffect *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/47_halfbot.game.gameObjects.player_SoundEffect_halfbot.game.gameObjects.player_SoundEffect.mp3");
}

bool player_SoundEffect_inited;
void player_SoundEffect_static_init(void)
{
	if (player_SoundEffect_inited)
		return;
	player_SoundEffect_inited = true;
	SoundAsset_static_init();
}
