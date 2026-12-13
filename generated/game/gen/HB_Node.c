/* halfbot/game/iso_engine/HB_Node.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const As3GcRef HB_Node_gcRefs[] = {
	{(uint16_t)offsetof(HB_Node, east_Node), 0},
	{(uint16_t)offsetof(HB_Node, west_Node), 0},
	{(uint16_t)offsetof(HB_Node, south_Node), 0},
	{(uint16_t)offsetof(HB_Node, location), 0},
	{(uint16_t)offsetof(HB_Node, north_Node), 0},
};
const As3Class HB_Node_class = {
	"HB_Node", NULL, (void *(*)(void))HB_Node_new,
	.gcRefs = HB_Node_gcRefs,
	.gcRefCount = 5,
};

HB_Node *HB_Node_new(void)
{
	HB_Node *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &HB_Node_class;
	AS3_STORE_FIELD(HB_Node *, self, self->east_Node, NULL);
	self->size = 0;
	AS3_STORE_FIELD(HB_Node *, self, self->west_Node, NULL);
	AS3_STORE_FIELD(HB_Node *, self, self->south_Node, NULL);
	AS3_STORE_FIELD(HB_Node *, self, self->north_Node, NULL);
	self->active = false;
	HB_Node_ctor(self);
	return self;
}

void HB_Node_ctor(HB_Node *self)
{
	AS3_STORE_FIELD(Point *, self, self->location, Point_alloc(0, 0));
	/* super() */ (void)0;
}

void HB_Node_set_south(HB_Node *self, HB_Node *param1)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(HB_Node *, self, self->south_Node, param1);
}

void HB_Node_draw(HB_Node *self, BitmapData *param1)
{
	Shape *_loc2_ = NULL;
	BitmapData *_t1;
	Matrix *_t2;
	AS3_SELF(self);
	_loc2_ = NULL;
	if (self->active) {
		_loc2_ = Shape_new();
		Graphics_lineStyle((Graphics *)(Shape_get_graphics(_loc2_)), 1, 16711935, 1, false, "normal", NULL, NULL, 3);
		Graphics_drawRect((Graphics *)(Shape_get_graphics(_loc2_)), self->location->x, self->location->y, self->size, self->size);
		_t1 = param1, _t2 = as3_copy((Matrix[]){{1, 0, 0, 1, 0, 0}}, sizeof(Matrix)), DisplayObject_drawOnto((DisplayObject *)_loc2_, _t1, false, _t2, false, as3_copy((ColorTransform[]){{1, 1, 1, 1, 0, 0, 0, 0}}, sizeof(ColorTransform)), NULL, NULL, false);
	}
}

HB_Node *HB_Node_get_north(HB_Node *self)
{
	AS3_SELF(self);
	return self->north_Node;
	return NULL;
}

void HB_Node_set_north(HB_Node *self, HB_Node *param1)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(HB_Node *, self, self->north_Node, param1);
}

HB_Node *HB_Node_get_south(HB_Node *self)
{
	AS3_SELF(self);
	return self->south_Node;
	return NULL;
}

HB_Node *HB_Node_get_west(HB_Node *self)
{
	AS3_SELF(self);
	return self->west_Node;
	return NULL;
}

void HB_Node_set_east(HB_Node *self, HB_Node *param1)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(HB_Node *, self, self->east_Node, param1);
}

HB_Node *HB_Node_get_east(HB_Node *self)
{
	AS3_SELF(self);
	return self->east_Node;
	return NULL;
}

void HB_Node_set_west(HB_Node *self, HB_Node *param1)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(HB_Node *, self, self->west_Node, param1);
}

void HB_Node_static_init(void)
{
}
