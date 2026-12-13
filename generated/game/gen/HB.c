/* halfbot/game/system/HB.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

Number HB_SCREEN_WIDTH = 320;
Number HB_SCREEN_HEIGHT = 480;
Number HB_LIBRARY_MAJOR_VERSION = 1;
Number HB_LIBRARY_MINOR_VERSION = 0.9;
const char *HB_GAME_NAME = "Blocks Cometh";
const char *HB_COMPANY_URL = "http://www.halfbot.com";
bool HB_CPM_ENABLED = true;
bool HB_KONG = false;
bool HB_NEWGROUNDS = false;
const char *HB_NG_API = "15086:jEMj3JOi";
const char *HB_NG_ENC = "lfWzfsnpEtcHLfvpI1sTauqAL0wC1Zrl";
bool HB_IS_GENERIC = false;
bool HB_IS_GAME_BUTLER = true;
Any HB_IS_VIRAL;
bool HB_DEBUG = false;
bool HB_EDITOR = false;

const As3Class HB_class = {
	"HB", NULL, (void *(*)(void))HB_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
};

HB *HB_new(void)
{
	if (!HB_inited)
		HB_static_init();
	HB *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &HB_class;
	HB_ctor(self);
	return self;
}

void HB_ctor(HB *self)
{
	/* super() */ (void)0;
}

bool HB_inited;
void HB_static_init(void)
{
	if (HB_inited)
		return;
	HB_inited = true;
	HB_IS_VIRAL = any_bool(true);
}
