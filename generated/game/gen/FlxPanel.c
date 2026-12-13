/* org/flixel/data/FlxPanel.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT FlxPanel_gvt = {
	.FlxObject_update = (void *)FlxPanel_update,
	.FlxObject_render = (void *)FlxPanel_render,
	.FlxObject_destroy = (void *)FlxObject_destroy,
	.FlxObject_kill = (void *)FlxObject_kill,
	.FlxObject_reset = (void *)FlxObject_reset,
	.FlxObject_getScreenXY = (void *)FlxObject_getScreenXY,
	.FlxObject_hitBottom = (void *)FlxObject_hitBottom,
	.FlxObject_hitLeft = (void *)FlxObject_hitLeft,
	.FlxObject_hitTop = (void *)FlxObject_hitTop,
	.FlxObject_set_solid = (void *)FlxObject_set_solid,
	.FlxObject_set_fixed = (void *)FlxObject_set_fixed,
	.FlxObject_overlapsPoint = (void *)FlxObject_overlapsPoint,
	.FlxObject_hitRight = (void *)FlxObject_hitRight,
};
static const As3GcRef FlxPanel_gcRefs[] = {
	{(uint16_t)offsetof(FlxPanel, acceleration), 0},
	{(uint16_t)offsetof(FlxPanel, _point), 0},
	{(uint16_t)offsetof(FlxPanel, colHullX), 0},
	{(uint16_t)offsetof(FlxPanel, colHullY), 0},
	{(uint16_t)offsetof(FlxPanel, _flashPoint), 0},
	{(uint16_t)offsetof(FlxPanel, colOffsets), 0},
	{(uint16_t)offsetof(FlxPanel, origin), 0},
	{(uint16_t)offsetof(FlxPanel, drag), 0},
	{(uint16_t)offsetof(FlxPanel, _rect), 0},
	{(uint16_t)offsetof(FlxPanel, velocity), 0},
	{(uint16_t)offsetof(FlxPanel, maxVelocity), 0},
	{(uint16_t)offsetof(FlxPanel, colVector), 0},
	{(uint16_t)offsetof(FlxPanel, scrollFactor), 0},
	{(uint16_t)offsetof(FlxPanel, _close), 0},
	{(uint16_t)offsetof(FlxPanel, _digg), 0},
	{(uint16_t)offsetof(FlxPanel, _gameTitle), 0},
	{(uint16_t)offsetof(FlxPanel, _payPalID), 0},
	{(uint16_t)offsetof(FlxPanel, _donate), 0},
	{(uint16_t)offsetof(FlxPanel, ImgClose), 0},
	{(uint16_t)offsetof(FlxPanel, _topBar), 0},
	{(uint16_t)offsetof(FlxPanel, _caption), 0},
	{(uint16_t)offsetof(FlxPanel, _twitter), 0},
	{(uint16_t)offsetof(FlxPanel, _delicious), 0},
	{(uint16_t)offsetof(FlxPanel, _stumble), 0},
	{(uint16_t)offsetof(FlxPanel, ImgDelicious), 0},
	{(uint16_t)offsetof(FlxPanel, ImgTwitter), 0},
	{(uint16_t)offsetof(FlxPanel, _mainBar), 0},
	{(uint16_t)offsetof(FlxPanel, _gameURL), 0},
	{(uint16_t)offsetof(FlxPanel, ImgStumble), 0},
	{(uint16_t)offsetof(FlxPanel, ImgReddit), 0},
	{(uint16_t)offsetof(FlxPanel, ImgDigg), 0},
	{(uint16_t)offsetof(FlxPanel, _bottomBar), 0},
	{(uint16_t)offsetof(FlxPanel, ImgDonate), 0},
	{(uint16_t)offsetof(FlxPanel, _reddit), 0},
};
const As3Class FlxPanel_class = {
	"FlxPanel", &FlxObject_class, (void *(*)(void))FlxPanel_new,
	.gvt = &FlxPanel_gvt,
	.gcRefs = FlxPanel_gcRefs,
	.gcRefCount = 34,
};

FlxPanel *FlxPanel_new(void)
{
	if (!FlxPanel_inited)
		FlxPanel_static_init();
	FlxPanel *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxPanel_class;
	self->x = NAN;
	self->y = NAN;
	self->width = NAN;
	self->height = NAN;
	self->angularAcceleration = NAN;
	self->_flickerTimer = NAN;
	self->angularDrag = NAN;
	self->angle = NAN;
	self->maxAngular = NAN;
	self->angularVelocity = NAN;
	self->maxThrust = NAN;
	self->thrust = NAN;
	self->health = NAN;
	self->_ty = NAN;
	self->_payPalAmount = NAN;
	self->_s = NAN;
	FlxPanel_ctor(self);
	return self;
}

void FlxPanel_ctor(FlxPanel *self)
{
	AS3_STORE_FIELD(const void *, self, self->ImgClose, &FlxPanel_ImgClose_class);
	AS3_STORE_FIELD(const void *, self, self->ImgDelicious, &FlxPanel_ImgDelicious_class);
	AS3_STORE_FIELD(const void *, self, self->ImgTwitter, &FlxPanel_ImgTwitter_class);
	AS3_STORE_FIELD(const void *, self, self->ImgStumble, &FlxPanel_ImgStumble_class);
	AS3_STORE_FIELD(const void *, self, self->ImgReddit, &FlxPanel_ImgReddit_class);
	AS3_STORE_FIELD(const void *, self, self->ImgDigg, &FlxPanel_ImgDigg_class);
	AS3_STORE_FIELD(const void *, self, self->ImgDonate, &FlxPanel_ImgDonate_class);
	SUPER(FlxObject_ctor((FlxObject *)self, 0, 0, 0, 0));
	self->y = (-21);
	self->_ty = self->y;
	self->_closed = false;
	self->_initialized = false;
	AS3_STORE_FIELD(FlxSprite *, self, self->_topBar, FlxSprite_new(0, 0, NULL));
	FlxSprite_createGraphic((FlxSprite *)self->_topBar, FlxG_width, 1, 2147483647, false, NULL);
	AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->_topBar)->scrollFactor)->x = 0;
	AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->_topBar)->scrollFactor)->y = 0;
	AS3_STORE_FIELD(FlxSprite *, self, self->_mainBar, FlxSprite_new(0, 0, NULL));
	FlxSprite_createGraphic((FlxSprite *)self->_mainBar, FlxG_width, 19, 2130706432, false, NULL);
	AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->_mainBar)->scrollFactor)->x = 0;
	AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->_mainBar)->scrollFactor)->y = 0;
	AS3_STORE_FIELD(FlxSprite *, self, self->_bottomBar, FlxSprite_new(0, 0, NULL));
	FlxSprite_createGraphic((FlxSprite *)self->_bottomBar, FlxG_width, 1, 2147483647, false, NULL);
	AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->_bottomBar)->scrollFactor)->x = 0;
	AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->_bottomBar)->scrollFactor)->y = 0;
	AS3_STORE_FIELD(FlxButton *, self, self->_donate, FlxButton_new(3, 0, any_fn(self, (void *)FlxPanel_onDonate)));
	FlxButton_loadGraphic((FlxButton *)self->_donate, FlxSprite_new(0, 0, self->ImgDonate), NULL);
	AS3_NN(FlxPoint *, AS3_NN(FlxButton *, self->_donate)->scrollFactor)->x = 0;
	AS3_NN(FlxPoint *, AS3_NN(FlxButton *, self->_donate)->scrollFactor)->y = 0;
	AS3_STORE_FIELD(FlxButton *, self, self->_stumble, FlxButton_new(AS3_INT((((((((Number)FlxG_width / 2) - 6) - 13) - 6) - 13) - 6)), 0, any_fn(self, (void *)FlxPanel_onStumble)));
	FlxButton_loadGraphic((FlxButton *)self->_stumble, FlxSprite_new(0, 0, self->ImgStumble), NULL);
	AS3_NN(FlxPoint *, AS3_NN(FlxButton *, self->_stumble)->scrollFactor)->x = 0;
	AS3_NN(FlxPoint *, AS3_NN(FlxButton *, self->_stumble)->scrollFactor)->y = 0;
	AS3_STORE_FIELD(FlxButton *, self, self->_digg, FlxButton_new(AS3_INT((((((Number)FlxG_width / 2) - 6) - 13) - 6)), 0, any_fn(self, (void *)FlxPanel_onDigg)));
	FlxButton_loadGraphic((FlxButton *)self->_digg, FlxSprite_new(0, 0, self->ImgDigg), NULL);
	AS3_NN(FlxPoint *, AS3_NN(FlxButton *, self->_digg)->scrollFactor)->x = 0;
	AS3_NN(FlxPoint *, AS3_NN(FlxButton *, self->_digg)->scrollFactor)->y = 0;
	AS3_STORE_FIELD(FlxButton *, self, self->_reddit, FlxButton_new(AS3_INT((((Number)FlxG_width / 2) - 6)), 0, any_fn(self, (void *)FlxPanel_onReddit)));
	FlxButton_loadGraphic((FlxButton *)self->_reddit, FlxSprite_new(0, 0, self->ImgReddit), NULL);
	AS3_NN(FlxPoint *, AS3_NN(FlxButton *, self->_reddit)->scrollFactor)->x = 0;
	AS3_NN(FlxPoint *, AS3_NN(FlxButton *, self->_reddit)->scrollFactor)->y = 0;
	AS3_STORE_FIELD(FlxButton *, self, self->_delicious, FlxButton_new(AS3_INT(((((Number)FlxG_width / 2) + 7) + 6)), 0, any_fn(self, (void *)FlxPanel_onDelicious)));
	FlxButton_loadGraphic((FlxButton *)self->_delicious, FlxSprite_new(0, 0, self->ImgDelicious), NULL);
	AS3_NN(FlxPoint *, AS3_NN(FlxButton *, self->_delicious)->scrollFactor)->x = 0;
	AS3_NN(FlxPoint *, AS3_NN(FlxButton *, self->_delicious)->scrollFactor)->y = 0;
	AS3_STORE_FIELD(FlxButton *, self, self->_twitter, FlxButton_new(AS3_INT(((((((Number)FlxG_width / 2) + 7) + 6) + 12) + 6)), 0, any_fn(self, (void *)FlxPanel_onTwitter)));
	FlxButton_loadGraphic((FlxButton *)self->_twitter, FlxSprite_new(0, 0, self->ImgTwitter), NULL);
	AS3_NN(FlxPoint *, AS3_NN(FlxButton *, self->_twitter)->scrollFactor)->x = 0;
	AS3_NN(FlxPoint *, AS3_NN(FlxButton *, self->_twitter)->scrollFactor)->y = 0;
	AS3_STORE_FIELD(FlxText *, self, self->_caption, FlxText_new(((Number)FlxG_width / 2), 0, AS3_UINT((((Number)FlxG_width / 2) - 19)), "", true));
	FlxText_set_alignment(self->_caption, "right");
	AS3_NN(FlxPoint *, AS3_NN(FlxText *, self->_caption)->scrollFactor)->x = 0;
	AS3_NN(FlxPoint *, AS3_NN(FlxText *, self->_caption)->scrollFactor)->y = 0;
	AS3_STORE_FIELD(FlxButton *, self, self->_close, FlxButton_new((int32_t)(uint32_t)(((int64_t)FlxG_width - 16)), 0, any_fn(self, (void *)FlxPanel_onClose)));
	FlxButton_loadGraphic((FlxButton *)self->_close, FlxSprite_new(0, 0, self->ImgClose), NULL);
	AS3_NN(FlxPoint *, AS3_NN(FlxButton *, self->_close)->scrollFactor)->x = 0;
	AS3_NN(FlxPoint *, AS3_NN(FlxButton *, self->_close)->scrollFactor)->y = 0;
	FlxPanel_hide((FlxPanel *)self);
	self->visible = false;
	self->_s = 50;
}

void FlxPanel_onDelicious(FlxPanel *self)
{
	AS3_SELF(self);
	(FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_openURL(AS3_CAT("http://delicious.com/save?v=5&amp;noui&amp;jump=close&amp;url=", pkgfn_encodeURIComponent_call(self->_gameURL), "&amp;title=", pkgfn_encodeURIComponent_call(self->_gameTitle)));
}

void FlxPanel_onTwitter(FlxPanel *self)
{
	AS3_SELF(self);
	(FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_openURL(AS3_CAT("http://twitter.com/home?status=Playing", pkgfn_encodeURIComponent_call(AS3_CAT(" ", self->_gameTitle, " - ", self->_gameURL))));
}

void FlxPanel_setup(FlxPanel *self, const char *param1, Number param2, const char *param3, const char *param4, const char *param5)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(const char *, self, self->_payPalID, param1);
	if (as3_strlen(AS3_NN(const char *, self->_payPalID)) <= 0) {
		AS3_NN(FlxButton *, self->_donate)->visible = false;
	}
	self->_payPalAmount = param2;
	AS3_STORE_FIELD(const char *, self, self->_gameTitle, param3);
	AS3_STORE_FIELD(const char *, self, self->_gameURL, param4);
	FlxText_set_text(self->_caption, param5);
	self->_initialized = true;
}

void FlxPanel_onStumble(FlxPanel *self)
{
	AS3_SELF(self);
	(FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_openURL(AS3_CAT("http://www.stumbleupon.com/submit?url=", pkgfn_encodeURIComponent_call(self->_gameURL)));
}

void FlxPanel_render(FlxPanel *self)
{
	AS3_SELF(self);
	if (!self->_initialized) {
		return;
	}
	if (AS3_NN(FlxSprite *, self->_topBar)->visible) {
		V_FlxObject_render(self->_topBar);
	}
	if (AS3_NN(FlxSprite *, self->_mainBar)->visible) {
		V_FlxObject_render(self->_mainBar);
	}
	if (AS3_NN(FlxSprite *, self->_bottomBar)->visible) {
		V_FlxObject_render(self->_bottomBar);
	}
	if (AS3_NN(FlxButton *, self->_donate)->visible) {
		V_FlxObject_render(self->_donate);
	}
	if (AS3_NN(FlxButton *, self->_stumble)->visible) {
		V_FlxObject_render(self->_stumble);
	}
	if (AS3_NN(FlxButton *, self->_digg)->visible) {
		V_FlxObject_render(self->_digg);
	}
	if (AS3_NN(FlxButton *, self->_reddit)->visible) {
		V_FlxObject_render(self->_reddit);
	}
	if (AS3_NN(FlxButton *, self->_delicious)->visible) {
		V_FlxObject_render(self->_delicious);
	}
	if (AS3_NN(FlxButton *, self->_twitter)->visible) {
		V_FlxObject_render(self->_twitter);
	}
	if (AS3_NN(FlxText *, self->_caption)->visible) {
		V_FlxObject_render(self->_caption);
	}
	if (AS3_NN(FlxButton *, self->_close)->visible) {
		V_FlxObject_render(self->_close);
	}
}

void FlxPanel_onDigg(FlxPanel *self)
{
	AS3_SELF(self);
	(FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_openURL(AS3_CAT("http://digg.com/submit?url=", pkgfn_encodeURIComponent_call(self->_gameURL), "&title=", pkgfn_encodeURIComponent_call(self->_gameTitle)));
}

void FlxPanel_onReddit(FlxPanel *self)
{
	AS3_SELF(self);
	(FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_openURL(AS3_CAT("http://www.reddit.com/submit?url=", pkgfn_encodeURIComponent_call(self->_gameURL)));
}

void FlxPanel_onDonate(FlxPanel *self)
{
	AS3_SELF(self);
	(FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_openURL(AS3_CAT("https://www.paypal.com/cgi-bin/webscr?cmd=_xclick&business=", pkgfn_encodeURIComponent_call(self->_payPalID), "&item_name=", pkgfn_encodeURIComponent_call(AS3_CAT(self->_gameTitle, " Contribution (", self->_gameURL)), ")&currency_code=USD&amount=", as3_num_str(self->_payPalAmount)));
}

void FlxPanel_update(FlxPanel *self)
{
	AS3_SELF(self);
	if (!self->_initialized) {
		return;
	}
	if (self->_ty != self->y) {
		if (self->y < self->_ty) {
			self->y += (FlxG_elapsed * self->_s);
			if (self->y > self->_ty) {
				self->y = self->_ty;
			}
		} else {
			self->y -= (FlxG_elapsed * self->_s);
			if (self->y < self->_ty) {
				self->y = self->_ty;
			}
		}
		AS3_NN(FlxSprite *, self->_topBar)->y = self->y;
		AS3_NN(FlxSprite *, self->_mainBar)->y = (self->y + 1);
		AS3_NN(FlxSprite *, self->_bottomBar)->y = (self->y + 20);
		V_FlxObject_reset(self->_donate, AS3_NN(FlxButton *, self->_donate)->x, (self->y + 4));
		V_FlxObject_reset(self->_stumble, AS3_NN(FlxButton *, self->_stumble)->x, (self->y + 4));
		V_FlxObject_reset(self->_digg, AS3_NN(FlxButton *, self->_digg)->x, (self->y + 4));
		V_FlxObject_reset(self->_reddit, AS3_NN(FlxButton *, self->_reddit)->x, (self->y + 4));
		V_FlxObject_reset(self->_delicious, AS3_NN(FlxButton *, self->_delicious)->x, (self->y + 5));
		V_FlxObject_reset(self->_twitter, AS3_NN(FlxButton *, self->_twitter)->x, (self->y + 4));
		V_FlxObject_reset(self->_caption, AS3_NN(FlxText *, self->_caption)->x, (self->y + 4));
		V_FlxObject_reset(self->_close, AS3_NN(FlxButton *, self->_close)->x, (self->y + 4));
	}
	if ((self->y <= (-21)) || (self->y >= FlxG_height)) {
		self->visible = false;
	} else {
		self->visible = true;
	}
	if (self->visible) {
		if (AS3_NN(FlxButton *, self->_donate)->active) {
			V_FlxObject_update(self->_donate);
		}
		if (AS3_NN(FlxButton *, self->_stumble)->active) {
			V_FlxObject_update(self->_stumble);
		}
		if (AS3_NN(FlxButton *, self->_digg)->active) {
			V_FlxObject_update(self->_digg);
		}
		if (AS3_NN(FlxButton *, self->_reddit)->active) {
			V_FlxObject_update(self->_reddit);
		}
		if (AS3_NN(FlxButton *, self->_delicious)->active) {
			V_FlxObject_update(self->_delicious);
		}
		if (AS3_NN(FlxButton *, self->_twitter)->active) {
			V_FlxObject_update(self->_twitter);
		}
		if (AS3_NN(FlxText *, self->_caption)->active) {
			V_FlxObject_update(self->_caption);
		}
		if (AS3_NN(FlxButton *, self->_close)->active) {
			V_FlxObject_update(self->_close);
		}
	}
}

void FlxPanel_show(FlxPanel *self, bool param1)
{
	AS3_SELF(self);
	if (self->_closed) {
		return;
	}
	if (!self->_initialized) {
		FlxG_log(any_str("SUPPORT PANEL ERROR: Uninitialized.\nYou forgot to call FlxGame.setupSupportPanel()\nfrom your game constructor."));
		return;
	}
	if (param1) {
		self->y = (-21);
		self->_ty = (-1);
	} else {
		self->y = (Number)(FlxG_height);
		self->_ty = (Number)(((int64_t)FlxG_height - 20));
	}
	V_FlxObject_reset(self->_donate, AS3_NN(FlxButton *, self->_donate)->x, (self->y + 4));
	V_FlxObject_reset(self->_stumble, AS3_NN(FlxButton *, self->_stumble)->x, (self->y + 4));
	V_FlxObject_reset(self->_digg, AS3_NN(FlxButton *, self->_digg)->x, (self->y + 4));
	V_FlxObject_reset(self->_reddit, AS3_NN(FlxButton *, self->_reddit)->x, (self->y + 4));
	V_FlxObject_reset(self->_delicious, AS3_NN(FlxButton *, self->_delicious)->x, (self->y + 5));
	V_FlxObject_reset(self->_twitter, AS3_NN(FlxButton *, self->_twitter)->x, (self->y + 4));
	V_FlxObject_reset(self->_caption, AS3_NN(FlxText *, self->_caption)->x, (self->y + 4));
	V_FlxObject_reset(self->_close, AS3_NN(FlxButton *, self->_close)->x, (self->y + 4));
	if (!(AS3_NN(FlxSprite *, AS3_NN(FlxMouse *, FlxG_mouse)->cursor)->visible)) {
		Mouse_show();
	}
	self->visible = true;
}

void FlxPanel_onClose(FlxPanel *self)
{
	AS3_SELF(self);
	self->_closed = true;
	FlxPanel_hide((FlxPanel *)self);
}

void FlxPanel_hide(FlxPanel *self)
{
	AS3_SELF(self);
	if (self->y < 0) {
		self->_ty = (-21);
	} else {
		self->_ty = (Number)(FlxG_height);
	}
	Mouse_hide();
}

bool FlxPanel_inited;
void FlxPanel_static_init(void)
{
	if (FlxPanel_inited)
		return;
	FlxPanel_inited = true;
	FlxObject_static_init();
}
