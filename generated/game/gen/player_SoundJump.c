/* halfbot/game/gameObjects/player_SoundJump.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT player_SoundJump_gvt = {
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
static const As3GcRef player_SoundJump_gcRefs[] = {
	{(uint16_t)offsetof(player_SoundJump, _listeners), 1},
	{(uint16_t)offsetof(player_SoundJump, _dispatchTarget), 1},
	{(uint16_t)offsetof(player_SoundJump, _pcm), 0},
	{(uint16_t)offsetof(player_SoundJump, url), 0},
	{(uint16_t)offsetof(player_SoundJump, id3), 1},
};
const As3Class player_SoundJump_class = {
	"player_SoundJump", &SoundAsset_class, (void *(*)(void))player_SoundJump_new,
	.gvt = &player_SoundJump_gvt,
	.gcRefs = player_SoundJump_gcRefs,
	.gcRefCount = 5,
};

player_SoundJump *player_SoundJump_new(void)
{
	if (!player_SoundJump_inited)
		player_SoundJump_static_init();
	player_SoundJump *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &player_SoundJump_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	player_SoundJump_ctor(self);
	return self;
}

void player_SoundJump_ctor(player_SoundJump *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/48_halfbot.game.gameObjects.player_SoundJump_halfbot.game.gameObjects.player_SoundJump.mp3");
}

bool player_SoundJump_inited;
void player_SoundJump_static_init(void)
{
	if (player_SoundJump_inited)
		return;
	player_SoundJump_inited = true;
	SoundAsset_static_init();
}
