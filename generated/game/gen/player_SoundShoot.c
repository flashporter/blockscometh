/* halfbot/game/gameObjects/player_SoundShoot.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT player_SoundShoot_gvt = {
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
static const As3GcRef player_SoundShoot_gcRefs[] = {
	{(uint16_t)offsetof(player_SoundShoot, _listeners), 1},
	{(uint16_t)offsetof(player_SoundShoot, _dispatchTarget), 1},
	{(uint16_t)offsetof(player_SoundShoot, _pcm), 0},
	{(uint16_t)offsetof(player_SoundShoot, url), 0},
	{(uint16_t)offsetof(player_SoundShoot, id3), 1},
};
const As3Class player_SoundShoot_class = {
	"player_SoundShoot", &SoundAsset_class, (void *(*)(void))player_SoundShoot_new,
	.gvt = &player_SoundShoot_gvt,
	.gcRefs = player_SoundShoot_gcRefs,
	.gcRefCount = 5,
};

player_SoundShoot *player_SoundShoot_new(void)
{
	if (!player_SoundShoot_inited)
		player_SoundShoot_static_init();
	player_SoundShoot *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &player_SoundShoot_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	player_SoundShoot_ctor(self);
	return self;
}

void player_SoundShoot_ctor(player_SoundShoot *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/49_halfbot.game.gameObjects.player_SoundShoot_halfbot.game.gameObjects.player_SoundShoot.mp3");
}

bool player_SoundShoot_inited;
void player_SoundShoot_static_init(void)
{
	if (player_SoundShoot_inited)
		return;
	player_SoundShoot_inited = true;
	SoundAsset_static_init();
}
