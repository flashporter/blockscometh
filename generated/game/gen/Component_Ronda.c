/* com/bit101/components/Component_Ronda.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const As3Class Component_Ronda_class = {
	"Component_Ronda", &FontAsset_class, (void *(*)(void))Component_Ronda_new,
};

Component_Ronda *Component_Ronda_new(void)
{
	if (!Component_Ronda_inited)
		Component_Ronda_static_init();
	Component_Ronda *self = as3_alloc_obj(sizeof *self);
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
