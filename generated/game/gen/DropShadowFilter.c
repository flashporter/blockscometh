/* flash/filters/DropShadowFilter.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT DropShadowFilter_gvt = {
	.BitmapFilter_clone = (void *)DropShadowFilter_clone,
	.BitmapFilter_applyTo = (void *)DropShadowFilter_applyTo,
	.BitmapFilter_padX = (void *)DropShadowFilter_padX,
	.BitmapFilter_padY = (void *)DropShadowFilter_padY,
	.BitmapFilter_filterKey = (void *)DropShadowFilter_filterKey,
};
const As3Class DropShadowFilter_class = {
	"DropShadowFilter", &BitmapFilter_class, NULL,
	.gvt = &DropShadowFilter_gvt,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
};

DropShadowFilter *DropShadowFilter_new(Number distance, Number angle, uint32_t color, Number alpha, Number blurX, Number blurY, Number strength, int32_t quality, bool inner, bool knockout, bool hideObject)
{
	DropShadowFilter *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &DropShadowFilter_class;
	BitmapFilter_fields((BitmapFilter *)self);
	DropShadowFilter_fields((DropShadowFilter *)self);
	DropShadowFilter_ctor(self, distance, angle, color, alpha, blurX, blurY, strength, quality, inner, knockout, hideObject);
	return self;
}

void DropShadowFilter_ctor(DropShadowFilter *self, Number distance, Number angle, uint32_t color, Number alpha, Number blurX, Number blurY, Number strength, int32_t quality, bool inner, bool knockout, bool hideObject)
{
	SUPER(BitmapFilter_ctor((BitmapFilter *)self));
	self->distance = distance;
	self->angle = angle;
	self->color = color;
	self->alpha = alpha;
	self->blurX = blurX;
	self->blurY = blurY;
	self->strength = strength;
	self->quality = quality;
	self->inner = inner;
	self->knockout = knockout;
	self->hideObject = hideObject;
}

BitmapFilter *DropShadowFilter_clone(DropShadowFilter *self)
{
	AS3_SELF(self);
	return (BitmapFilter *)DropShadowFilter_new(self->distance, self->angle, self->color, self->alpha, self->blurX, self->blurY, self->strength, self->quality, self->inner, self->knockout, self->hideObject);
	return NULL;
}

void DropShadowFilter_applyTo(DropShadowFilter *self, BitmapData *target, BitmapData *source, Rectangle *sourceRect, Point *destPoint)
{
	Number a = NAN;
	BitmapData *_t1;
	BitmapData *_t2;
	Rectangle *_t3;
	Point *_t4;
	uint32_t _t5;
	Number _t6;
	Number _t7;
	Number _t8;
	Number _t9;
	int32_t _t10;
	Number _t11;
	Number _t12;
	AS3_SELF(self);
	a = ((Number)(self->angle * Math_PI) / 180);
	_t1 = target, _t2 = source, _t3 = sourceRect, _t4 = destPoint, _t5 = self->color, _t6 = self->alpha, _t7 = self->blurX, _t8 = self->blurY, _t9 = self->strength, _t10 = self->quality, _t11 = (cos(a) * self->distance), _t12 = (sin(a) * self->distance), BitmapFilter_shadow(_t1, _t2, _t3, _t4, _t5, _t6, _t7, _t8, _t9, _t10, _t11, _t12, self->inner, self->knockout, self->hideObject);
}

int32_t DropShadowFilter_padX(DropShadowFilter *self)
{
	Number d = NAN;
	Number _t1;
	Number _t2;
	AS3_SELF(self);
	if (self->inner) {
		return 0;
	}
	d = Math_abs((cos(((Number)(self->angle * Math_PI) / 180)) * self->distance));
	return AS3_INT(Math_min(64, ((_t2 = (_t1 = ceil((self->blurX * 0.5)), (_t1 * Math_max(1, Math_min(3, self->quality)))), (_t2 + ceil(d))) + 1)));
	return 0;
}

int32_t DropShadowFilter_padY(DropShadowFilter *self)
{
	Number d = NAN;
	Number _t1;
	Number _t2;
	AS3_SELF(self);
	if (self->inner) {
		return 0;
	}
	d = Math_abs((sin(((Number)(self->angle * Math_PI) / 180)) * self->distance));
	return AS3_INT(Math_min(64, ((_t2 = (_t1 = ceil((self->blurY * 0.5)), (_t1 * Math_max(1, Math_min(3, self->quality)))), (_t2 + ceil(d))) + 1)));
	return 0;
}

Number DropShadowFilter_filterKey(DropShadowFilter *self, Number h)
{
	AS3_SELF(self);
	return ((((((((((((((((((((h * 0.97) + 4.0)) * 0.97) + (self->distance * 2.3)) + (self->angle * 2.9)) + (self->color * 0.0001)) + (self->alpha * 11.3))) * 0.97) + (self->blurX * 3.1)) + (self->blurY * 5.3)) + (self->strength * 7.1)) + (self->quality * 13.7))) * 0.97) + ((self->inner ? 17.0 : 0.0))) + ((self->knockout ? 19.0 : 0.0))) + ((self->hideObject ? 23.0 : 0.0))));
	return NAN;
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void DropShadowFilter_fields(DropShadowFilter *self)
{
	self->distance = NAN;
	self->angle = NAN;
	self->alpha = NAN;
	self->blurX = NAN;
	self->blurY = NAN;
	self->strength = NAN;
}

void DropShadowFilter_static_init(void)
{
}
