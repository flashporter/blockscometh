/* mx/core/EdgeMetrics.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *EdgeMetrics_VERSION = "3.2.0.3958";
EdgeMetrics *EdgeMetrics_EMPTY;

const As3Class EdgeMetrics_class = {
	"EdgeMetrics", NULL, NULL,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
};

EdgeMetrics *EdgeMetrics_new(Number param1, Number param2, Number param3, Number param4)
{
	if (!EdgeMetrics_inited)
		EdgeMetrics_static_init();
	EdgeMetrics *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &EdgeMetrics_class;
	self->top = NAN;
	self->left = NAN;
	self->bottom = NAN;
	self->right = NAN;
	EdgeMetrics_ctor(self, param1, param2, param3, param4);
	return self;
}

void EdgeMetrics_ctor(EdgeMetrics *self, Number param1, Number param2, Number param3, Number param4)
{
	/* super() */ (void)0;
	self->left = param1;
	self->top = param2;
	self->right = param3;
	self->bottom = param4;
}

EdgeMetrics *EdgeMetrics_clone(EdgeMetrics *self)
{
	AS3_SELF(self);
	return EdgeMetrics_new(self->left, self->top, self->right, self->bottom);
	return NULL;
}

bool EdgeMetrics_inited;
void EdgeMetrics_static_init(void)
{
	if (EdgeMetrics_inited)
		return;
	EdgeMetrics_inited = true;
	EdgeMetrics_EMPTY = EdgeMetrics_new(0, 0, 0, 0);
}
