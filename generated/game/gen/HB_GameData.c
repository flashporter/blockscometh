/* halfbot/game/system/HB_GameData.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

bool HB_GameData_PAUSED = false;
gameScreen *HB_GameData_GAME_INSTANCE = NULL;
HB_GameResources *HB_GameData_GAME_RES = NULL;
Any HB_GameData_STATE_IDLE;

const As3Class HB_GameData_class = {
	"HB_GameData", NULL, (void *(*)(void))HB_GameData_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
};

HB_GameData *HB_GameData_new(void)
{
	if (!HB_GameData_inited)
		HB_GameData_static_init();
	HB_GameData *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &HB_GameData_class;
	HB_GameData_ctor(self);
	return self;
}

void HB_GameData_ctor(HB_GameData *self)
{
	/* super() */ (void)0;
}

bool HB_GameData_inited;
void HB_GameData_static_init(void)
{
	if (HB_GameData_inited)
		return;
	HB_GameData_inited = true;
	HB_GameData_STATE_IDLE = any_num(0);
}
