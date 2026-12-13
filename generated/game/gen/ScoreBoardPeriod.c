/* com/newgrounds/ScoreBoardPeriod.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *ScoreBoardPeriod_TODAY = "Today";
const char *ScoreBoardPeriod_WEEK = "This Week";
const char *ScoreBoardPeriod_MONTH = "This Month";
const char *ScoreBoardPeriod_YEAR = "This Year";
const char *ScoreBoardPeriod_ALL_TIME = "All-Time";

const As3Class ScoreBoardPeriod_class = {
	"ScoreBoardPeriod", NULL, (void *(*)(void))ScoreBoardPeriod_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
};

ScoreBoardPeriod *ScoreBoardPeriod_new(void)
{
	ScoreBoardPeriod *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &ScoreBoardPeriod_class;
	ScoreBoardPeriod_ctor(self);
	return self;
}

void ScoreBoardPeriod_ctor(ScoreBoardPeriod *self)
{
	/* super() */ (void)0;
}

void ScoreBoardPeriod_static_init(void)
{
}
