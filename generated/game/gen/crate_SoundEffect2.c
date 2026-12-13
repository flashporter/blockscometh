/* halfbot/game/gameObjects/crate_SoundEffect2.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT crate_SoundEffect2_gvt = {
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
static const As3GcRef crate_SoundEffect2_gcRefs[] = {
	{(uint16_t)offsetof(crate_SoundEffect2, _listeners), 1},
	{(uint16_t)offsetof(crate_SoundEffect2, _dispatchTarget), 1},
	{(uint16_t)offsetof(crate_SoundEffect2, _pcm), 0},
	{(uint16_t)offsetof(crate_SoundEffect2, url), 0},
	{(uint16_t)offsetof(crate_SoundEffect2, id3), 1},
};
const As3Class crate_SoundEffect2_class = {
	"crate_SoundEffect2", &SoundAsset_class, (void *(*)(void))crate_SoundEffect2_new,
	.gvt = &crate_SoundEffect2_gvt,
	.gcRefs = crate_SoundEffect2_gcRefs,
	.gcRefCount = 5,
};

crate_SoundEffect2 *crate_SoundEffect2_new(void)
{
	if (!crate_SoundEffect2_inited)
		crate_SoundEffect2_static_init();
	crate_SoundEffect2 *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &crate_SoundEffect2_class;
	EventDispatcher_fields((EventDispatcher *)self);
	Sound_fields((Sound *)self);
	crate_SoundEffect2_ctor(self);
	return self;
}

void crate_SoundEffect2_ctor(crate_SoundEffect2 *self)
{
	SUPER(SoundAsset_ctor((SoundAsset *)self));
	Sound_loadEmbedded((Sound *)self, "_assets/46_halfbot.game.gameObjects.crate_SoundEffect2_halfbot.game.gameObjects.crate_SoundEffect2.mp3");
}

bool crate_SoundEffect2_inited;
void crate_SoundEffect2_static_init(void)
{
	if (crate_SoundEffect2_inited)
		return;
	crate_SoundEffect2_inited = true;
	SoundAsset_static_init();
}
