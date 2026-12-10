/* org/flixel/data/FlxList.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const As3Class FlxList_class = {
	"FlxList", NULL, (void *(*)(void))FlxList_new,
};

FlxList *FlxList_new(void)
{
	FlxList *self = as3_alloc_obj(sizeof *self);
	self->klass = &FlxList_class;
	FlxList_ctor(self);
	return self;
}

void FlxList_ctor(FlxList *self)
{
	/* super() */ (void)0;
	AS3_STORE_FIELD(FlxObject *, self, self->object, NULL);
	AS3_STORE_FIELD(FlxList *, self, self->next, NULL);
}

void FlxList_static_init(void)
{
}
