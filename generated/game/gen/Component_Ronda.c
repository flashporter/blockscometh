/* com/bit101/components/Component_Ronda.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const As3GcRef Component_Ronda_gcRefs[] = {
	{(uint16_t)offsetof(Component_Ronda, fontName), 0},
	{(uint16_t)offsetof(Component_Ronda, fontStyle), 0},
	{(uint16_t)offsetof(Component_Ronda, fontType), 0},
};
const As3Class Component_Ronda_class = {
	"Component_Ronda", &FontAsset_class, (void *(*)(void))Component_Ronda_new,
	.gcRefs = Component_Ronda_gcRefs,
	.gcRefCount = 3,
};

Component_Ronda *Component_Ronda_new(void)
{
	if (!Component_Ronda_inited)
		Component_Ronda_static_init();
	Component_Ronda *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Component_Ronda_class;
	Font_fields((Font *)self);
	Component_Ronda_ctor(self);
	return self;
}

void Component_Ronda_ctor(Component_Ronda *self)
{
	SUPER(FontAsset_ctor((FontAsset *)self));
	/* embedded font _assets/74_com.bit101.components.Component_Ronda_PF Ronda Seven.ttf */
}

bool Component_Ronda_inited;
void Component_Ronda_static_init(void)
{
	if (Component_Ronda_inited)
		return;
	Component_Ronda_inited = true;
	FontAsset_static_init();
}
