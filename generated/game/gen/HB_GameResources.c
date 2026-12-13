/* halfbot/game/system/HB_GameResources.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const As3GcRef HB_GameResources_gcRefs[] = {
	{(uint16_t)offsetof(HB_GameResources, background_image), 0},
	{(uint16_t)offsetof(HB_GameResources, image_cannon_ball_shadow), 0},
	{(uint16_t)offsetof(HB_GameResources, image_enemy_test), 0},
	{(uint16_t)offsetof(HB_GameResources, image_cannon_ball_smoke), 0},
	{(uint16_t)offsetof(HB_GameResources, image_cannon_ball), 0},
};
const As3Class HB_GameResources_class = {
	"HB_GameResources", NULL, (void *(*)(void))HB_GameResources_new,
	.gcRefs = HB_GameResources_gcRefs,
	.gcRefCount = 5,
};

HB_GameResources *HB_GameResources_new(void)
{
	HB_GameResources *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &HB_GameResources_class;
	HB_GameResources_ctor(self);
	return self;
}

void HB_GameResources_ctor(HB_GameResources *self)
{
	AS3_STORE_FIELD(const void *, self, self->background_image, &HB_GameResources_background_image_class);
	AS3_STORE_FIELD(const void *, self, self->image_cannon_ball_shadow, &HB_GameResources_image_cannon_ball_shadow_class);
	AS3_STORE_FIELD(const void *, self, self->image_enemy_test, &HB_GameResources_image_enemy_test_class);
	AS3_STORE_FIELD(const void *, self, self->image_cannon_ball_smoke, &HB_GameResources_image_cannon_ball_smoke_class);
	AS3_STORE_FIELD(const void *, self, self->image_cannon_ball, &HB_GameResources_image_cannon_ball_class);
	/* super() */ (void)0;
}

void HB_GameResources_static_init(void)
{
}
