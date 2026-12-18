/* halfbot/game/gameScreen/BlocksGameScreen.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */
static As3DynSite _dx5; /* a dynamic access's site */
static As3DynSite _dx6; /* a dynamic access's site */
static As3DynSite _dx7; /* a dynamic access's site */
static As3DynSite _dx8; /* a dynamic access's site */
static As3DynSite _dx9; /* a dynamic access's site */
static As3DynSite _dx10; /* a dynamic access's site */

static const GameVT BlocksGameScreen_gvt = {
	.DisplayObject_contentRect = (void *)Sprite_contentRect,
	.DisplayObject_contentBox = (void *)DisplayObject_contentBox,
	.DisplayObject_renderContent = (void *)Sprite_renderContent,
	.FlxState_render = (void *)BlocksGameScreen_render,
	.FlxState_update = (void *)BlocksGameScreen_update,
	.FlxState_create = (void *)BlocksGameScreen_create,
	.DisplayObject_sigOf = (void *)Sprite_sigOf,
	.EventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.EventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.EventDispatcher_eventParent = (void *)DisplayObject_eventParent,
	.DisplayObject_addBounds = (void *)DisplayObjectContainer_addBounds,
	.DisplayObject_get_width = (void *)DisplayObject_get_width,
	.DisplayObject_set_width = (void *)DisplayObject_set_width,
	.DisplayObject_get_height = (void *)DisplayObject_get_height,
	.DisplayObject_set_height = (void *)DisplayObject_set_height,
	.DisplayObject_contentHitTest = (void *)Sprite_contentHitTest,
	.DisplayObject_hitTestLocal = (void *)DisplayObjectContainer_hitTestLocal,
	.DisplayObject_hitTestPoint = (void *)DisplayObjectContainer_hitTestPoint,
	.DisplayObject_renderTree = (void *)DisplayObjectContainer_renderTree,
	.DisplayObject_contentCacheKey = (void *)Sprite_contentCacheKey,
	.DisplayObject_pixelContent = (void *)Sprite_pixelContent,
	.DisplayObject_contentRecordable = (void *)Sprite_contentRecordable,
	.DisplayObject_drawContent = (void *)Sprite_drawContent,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.IEventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
};
static const As3GcRef BlocksGameScreen_gcRefs[] = {
	{(uint16_t)offsetof(BlocksGameScreen, _listeners), 1},
	{(uint16_t)offsetof(BlocksGameScreen, _dispatchTarget), 1},
	{(uint16_t)offsetof(BlocksGameScreen, name), 0},
	{(uint16_t)offsetof(BlocksGameScreen, _mask), 0},
	{(uint16_t)offsetof(BlocksGameScreen, _maskOwner), 0},
	{(uint16_t)offsetof(BlocksGameScreen, _parent), 0},
	{(uint16_t)offsetof(BlocksGameScreen, loadedBy), 0},
	{(uint16_t)offsetof(BlocksGameScreen, blendMode), 0},
	{(uint16_t)offsetof(BlocksGameScreen, filters), 0},
	{(uint16_t)offsetof(BlocksGameScreen, scrollRect), 0},
	{(uint16_t)offsetof(BlocksGameScreen, opaqueBackground), 1},
	{(uint16_t)offsetof(BlocksGameScreen, accessibilityProperties), 1},
	{(uint16_t)offsetof(BlocksGameScreen, scale9Grid), 0},
	{(uint16_t)offsetof(BlocksGameScreen, _clipBd), 0},
	{(uint16_t)offsetof(BlocksGameScreen, _filterBd), 0},
	{(uint16_t)offsetof(BlocksGameScreen, _cacheBd), 0},
	{(uint16_t)offsetof(BlocksGameScreen, _ct), 0},
	{(uint16_t)offsetof(BlocksGameScreen, focusRect), 1},
	{(uint16_t)offsetof(BlocksGameScreen, contextMenu), 1},
	{(uint16_t)offsetof(BlocksGameScreen, _children), 0},
	{(uint16_t)offsetof(BlocksGameScreen, hitArea), 0},
	{(uint16_t)offsetof(BlocksGameScreen, soundTransform), 1},
	{(uint16_t)offsetof(BlocksGameScreen, _graphics), 0},
	{(uint16_t)offsetof(BlocksGameScreen, defaultGroup), 0},
	{(uint16_t)offsetof(BlocksGameScreen, ImgDebris), 0},
	{(uint16_t)offsetof(BlocksGameScreen, background_image), 0},
	{(uint16_t)offsetof(BlocksGameScreen, highScore), 0},
	{(uint16_t)offsetof(BlocksGameScreen, loader), 0},
	{(uint16_t)offsetof(BlocksGameScreen, nextGameState), 0},
	{(uint16_t)offsetof(BlocksGameScreen, maxHeightSmall), 0},
	{(uint16_t)offsetof(BlocksGameScreen, restartRequested), 1},
	{(uint16_t)offsetof(BlocksGameScreen, restartGameShadow), 0},
	{(uint16_t)offsetof(BlocksGameScreen, background_beam), 0},
	{(uint16_t)offsetof(BlocksGameScreen, ImgBG), 0},
	{(uint16_t)offsetof(BlocksGameScreen, _forGround), 0},
	{(uint16_t)offsetof(BlocksGameScreen, background_city_image), 0},
	{(uint16_t)offsetof(BlocksGameScreen, twitterButtonBig), 0},
	{(uint16_t)offsetof(BlocksGameScreen, nameSmall), 0},
	{(uint16_t)offsetof(BlocksGameScreen, background_overlay), 0},
	{(uint16_t)offsetof(BlocksGameScreen, bestScoresArray), 0},
	{(uint16_t)offsetof(BlocksGameScreen, ImgTwitter), 0},
	{(uint16_t)offsetof(BlocksGameScreen, initialsInput), 0},
	{(uint16_t)offsetof(BlocksGameScreen, SoundEffectQuake), 0},
	{(uint16_t)offsetof(BlocksGameScreen, highScoreShadow), 0},
	{(uint16_t)offsetof(BlocksGameScreen, theMusic), 0},
	{(uint16_t)offsetof(BlocksGameScreen, beam1), 0},
	{(uint16_t)offsetof(BlocksGameScreen, submitButton), 0},
	{(uint16_t)offsetof(BlocksGameScreen, l), 0},
	{(uint16_t)offsetof(BlocksGameScreen, animations), 0},
	{(uint16_t)offsetof(BlocksGameScreen, moreGames), 0},
	{(uint16_t)offsetof(BlocksGameScreen, background_banner1), 0},
	{(uint16_t)offsetof(BlocksGameScreen, sideBar1), 0},
	{(uint16_t)offsetof(BlocksGameScreen, sideBar2), 0},
	{(uint16_t)offsetof(BlocksGameScreen, localCamera), 0},
	{(uint16_t)offsetof(BlocksGameScreen, scoreBox2), 0},
	{(uint16_t)offsetof(BlocksGameScreen, sideBar0), 0},
	{(uint16_t)offsetof(BlocksGameScreen, loader2), 0},
	{(uint16_t)offsetof(BlocksGameScreen, _bullets), 0},
	{(uint16_t)offsetof(BlocksGameScreen, ImgHelp), 0},
	{(uint16_t)offsetof(BlocksGameScreen, banner1), 0},
	{(uint16_t)offsetof(BlocksGameScreen, banner2), 0},
	{(uint16_t)offsetof(BlocksGameScreen, enterName), 0},
	{(uint16_t)offsetof(BlocksGameScreen, HighScoreModule), 1},
	{(uint16_t)offsetof(BlocksGameScreen, twitterButton), 0},
	{(uint16_t)offsetof(BlocksGameScreen, background_banner2), 0},
	{(uint16_t)offsetof(BlocksGameScreen, ImgTwitterBig), 0},
	{(uint16_t)offsetof(BlocksGameScreen, enterNameShadow), 0},
	{(uint16_t)offsetof(BlocksGameScreen, ImgSubmit), 0},
	{(uint16_t)offsetof(BlocksGameScreen, mc), 0},
	{(uint16_t)offsetof(BlocksGameScreen, restartGame), 0},
	{(uint16_t)offsetof(BlocksGameScreen, ImgTiles), 0},
	{(uint16_t)offsetof(BlocksGameScreen, _blocks), 0},
	{(uint16_t)offsetof(BlocksGameScreen, gameOverShadow), 0},
	{(uint16_t)offsetof(BlocksGameScreen, maxHeight), 0},
	{(uint16_t)offsetof(BlocksGameScreen, bestbar), 0},
	{(uint16_t)offsetof(BlocksGameScreen, thePlayer), 0},
	{(uint16_t)offsetof(BlocksGameScreen, gibs), 0},
	{(uint16_t)offsetof(BlocksGameScreen, ImgMap), 0},
	{(uint16_t)offsetof(BlocksGameScreen, maxHeightShadow), 0},
	{(uint16_t)offsetof(BlocksGameScreen, ImgBestLine), 0},
	{(uint16_t)offsetof(BlocksGameScreen, HighScoreModuleLoader), 0},
	{(uint16_t)offsetof(BlocksGameScreen, bottomLine), 0},
	{(uint16_t)offsetof(BlocksGameScreen, trans), 0},
	{(uint16_t)offsetof(BlocksGameScreen, _background), 0},
	{(uint16_t)offsetof(BlocksGameScreen, SoundEffect1), 0},
	{(uint16_t)offsetof(BlocksGameScreen, SoundEffect2), 0},
	{(uint16_t)offsetof(BlocksGameScreen, _objects), 0},
	{(uint16_t)offsetof(BlocksGameScreen, scoreBox), 0},
	{(uint16_t)offsetof(BlocksGameScreen, helpButton), 0},
	{(uint16_t)offsetof(BlocksGameScreen, gameOver), 0},
	{(uint16_t)offsetof(BlocksGameScreen, topLine), 0},
	{(uint16_t)offsetof(BlocksGameScreen, ImgGibs), 0},
};
const As3Class BlocksGameScreen_class = {
	"BlocksGameScreen", &FlxState_class, (void *(*)(void))BlocksGameScreen_new,
	.gvt = &BlocksGameScreen_gvt,
	.gcRefs = BlocksGameScreen_gcRefs,
	.gcRefCount = 92,
};

BlocksGameScreen *BlocksGameScreen_new(void)
{
	if (!BlocksGameScreen_inited)
		BlocksGameScreen_static_init();
	BlocksGameScreen *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &BlocksGameScreen_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	self->lastScroll = 0;
	self->waitforload = true;
	AS3_STORE_WB_ANY(self->restartRequested, any_bool(false));
	self->waitTimeOut = 10;
	self->lastQuakeTime = 0;
	self->playerJustStarted = true;
	self->waitForLoadVars = false;
	self->startingMeters = (-2);
	self->distanceHeight = 1;
	self->lastTime = 0;
	AS3_STORE_WB_ANY(self->HighScoreModule, any_obj(NULL));
	self->ng1 = false;
	self->ng2 = false;
	AS3_STORE_FIELD(MovieClip *, self, self->mc, NULL);
	self->gameIsOver = false;
	self->waitingForVariable = false;
	self->maxHeightNum = 0;
	self->creditsRequested = false;
	BlocksGameScreen_ctor(self);
	return self;
}

void BlocksGameScreen_ctor(BlocksGameScreen *self)
{
	AS3_STORE_FIELD(const void *, self, self->ImgDebris, &BlocksGameScreen_ImgDebris_class);
	AS3_STORE_FIELD(const void *, self, self->background_image, &BlocksGameScreen_background_image_class);
	AS3_STORE_FIELD(URLLoader *, self, self->loader, URLLoader_new(NULL));
	AS3_STORE_FIELD(const void *, self, self->background_beam, &BlocksGameScreen_background_beam_class);
	AS3_STORE_FIELD(const void *, self, self->ImgBG, &BlocksGameScreen_ImgBG_class);
	AS3_STORE_FIELD(const void *, self, self->background_city_image, &BlocksGameScreen_background_city_image_class);
	AS3_STORE_FIELD(const void *, self, self->background_overlay, &BlocksGameScreen_background_overlay_class);
	AS3_STORE_FIELD(As3List *, self, self->bestScoresArray, List_new());
	AS3_STORE_FIELD(const void *, self, self->ImgTwitter, &BlocksGameScreen_ImgTwitter_class);
	AS3_STORE_FIELD(const void *, self, self->SoundEffectQuake, &BlocksGameScreen_SoundEffectQuake_class);
	AS3_STORE_FIELD(const void *, self, self->theMusic, &BlocksGameScreen_theMusic_class);
	AS3_STORE_FIELD(const void *, self, self->background_banner1, &BlocksGameScreen_background_banner1_class);
	AS3_STORE_FIELD(URLLoader *, self, self->loader2, URLLoader_new(NULL));
	AS3_STORE_FIELD(const void *, self, self->ImgHelp, &BlocksGameScreen_ImgHelp_class);
	AS3_STORE_FIELD(const void *, self, self->background_banner2, &BlocksGameScreen_background_banner2_class);
	AS3_STORE_FIELD(const void *, self, self->ImgTwitterBig, &BlocksGameScreen_ImgTwitterBig_class);
	AS3_STORE_FIELD(const void *, self, self->ImgSubmit, &BlocksGameScreen_ImgSubmit_class);
	AS3_STORE_FIELD(const void *, self, self->ImgTiles, &BlocksGameScreen_ImgTiles_class);
	AS3_STORE_FIELD(const void *, self, self->ImgMap, &BlocksGameScreen_ImgMap_class);
	AS3_STORE_FIELD(const void *, self, self->ImgBestLine, &BlocksGameScreen_ImgBestLine_class);
	AS3_STORE_FIELD(Loader *, self, self->HighScoreModuleLoader, Loader_new());
	AS3_STORE_FIELD(const void *, self, self->trans, &BlocksGameScreen_trans_class);
	AS3_STORE_FIELD(const void *, self, self->SoundEffect1, &BlocksGameScreen_SoundEffect1_class);
	AS3_STORE_FIELD(const void *, self, self->SoundEffect2, &BlocksGameScreen_SoundEffect2_class);
	AS3_STORE_FIELD(const void *, self, self->ImgGibs, &BlocksGameScreen_ImgGibs_class);
	SUPER(FlxState_ctor((FlxState *)self));
}

void BlocksGameScreen_submitButtonPress(BlocksGameScreen *self)
{
	const char *_t1;
	int32_t _t2;
	AS3_SELF(self);
	if (as3_streq(FlxInputText_getText((FlxInputText *)self->initialsInput), "") || !(AS3_NN(FlxButton *, self->submitButton)->visible)) {
		return;
	}
	self->waitingForVariable = true;
	_t1 = FlxInputText_getText((FlxInputText *)self->initialsInput), _t2 = (int32_t)(AS3_UINT((self->startingMeters + ((Number)self->distanceHeight / 8)))), HighScores_Submit(_t1, _t2, "HighScores", any_fn(self, (void *)BlocksGameScreen_oncomplete), false);
	(GTweener_inited ? (void)0 : GTweener_static_init()), GTweener_to(any_obj(self), 10, any_obj(Dict_of(1, "waitTimeOut", any_num(0))), any_obj(Dict_of(1, "onComplete", any_fn(self, (void *)BlocksGameScreen_timeOut))), any_obj(NULL));
	AS3_NN(FlxInputText *, self->initialsInput)->visible = false;
	AS3_NN(FlxButton *, self->submitButton)->visible = false;
	AS3_NN(FlxText *, self->enterName)->visible = false;
	AS3_NN(FlxText *, self->enterNameShadow)->visible = false;
}

void BlocksGameScreen_varsLoaded2(BlocksGameScreen *self, Event *param1)
{
	int32_t _loc2_ = 0;
	const void *_t1;
	AS3_SELF(self);
	_loc2_ = 0;
	while (_loc2_ < 10) {
		if (any_to_bool(AS3_NN(URLLoader *, self->loader2)->data) && any_to_bool(dyn_index_in(&BlocksGameScreen_class, AS3_NN(URLLoader *, self->loader2)->data, any_str(AS3_CAT("name", as3_num_str((((int64_t)_loc2_ + 1)))))))) {
			dyn_index_set_in(&BlocksGameScreen_class, AS3_NN(SharedObject *, HB_Data_Engine_sharedObject)->data, any_str(AS3_CAT("name", as3_num_str(_loc2_))), dyn_index_in(&BlocksGameScreen_class, AS3_NN(URLLoader *, self->loader2)->data, any_str(AS3_CAT("name", as3_num_str((((int64_t)_loc2_ + 1)))))));
			dyn_index_set_in(&BlocksGameScreen_class, AS3_NN(SharedObject *, HB_Data_Engine_sharedObject)->data, any_str(AS3_CAT("score", as3_num_str(_loc2_))), dyn_index_in(&BlocksGameScreen_class, AS3_NN(URLLoader *, self->loader2)->data, any_str(AS3_CAT("score", as3_num_str((((int64_t)_loc2_ + 1)))))));
		} else {
			dyn_index_set_in(&BlocksGameScreen_class, AS3_NN(SharedObject *, HB_Data_Engine_sharedObject)->data, any_str(AS3_CAT("score", as3_num_str(_loc2_))), any_num(0));
			dyn_index_set_in(&BlocksGameScreen_class, AS3_NN(SharedObject *, HB_Data_Engine_sharedObject)->data, any_str(AS3_CAT("name", as3_num_str(_loc2_))), any_str("Empty"));
		}
		_loc2_++;
	}
	_t1 = &HB_Data_Engine_class, HB_Data_Engine_lastScoreObtain = as3_getTimer();
	HB_Data_Engine_saveData();
	self->waitingForVariable = false;
}

void BlocksGameScreen_create(BlocksGameScreen *self)
{
	FlxSprite *_loc1_ = NULL;
	FlxSprite *_loc2_ = NULL;
	int32_t _loc3_ = 0;
	AS3_SELF(self);
	_loc1_ = NULL;
	_loc2_ = NULL;
	_loc1_ = FlxSprite_new(0, 0, self->background_image);
	AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, _loc1_)->scrollFactor)->y = 0;
	FlxState_add((FlxState *)self, (FlxObject *)_loc1_);
	_loc2_ = FlxSprite_new(0, 100, self->background_city_image);
	AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, _loc2_)->scrollFactor)->y = 0.3;
	FlxState_add((FlxState *)self, (FlxObject *)_loc2_);
	AS3_STORE_FIELD(FlxEmitter *, self, self->gibs, FlxEmitter_new(0, 0));
	AS3_NN(FlxEmitter *, self->gibs)->delay = (-10);
	AS3_NN(FlxEmitter *, self->gibs)->gravity = 100;
	FlxEmitter_setYSpeed((FlxEmitter *)self->gibs, (-100), 100);
	FlxEmitter_setXSpeed((FlxEmitter *)self->gibs, (-50), 50);
	_loc3_ = 0;
	while (_loc3_ < 8) {
		FlxGroup_add((FlxGroup *)self->gibs, (FlxObject *)gib_new(self->ImgDebris, 2), false);
		_loc3_++;
	}
	FlxState_add((FlxState *)self, (FlxObject *)self->gibs);
	FlxMouse_hide((FlxMouse *)FlxG_mouse);
	Mouse_show();
	if (HB_EDITOR) {
		BlocksGameScreen_setupEditor((BlocksGameScreen *)self);
	}
	BlocksGameScreen_restart((BlocksGameScreen *)self);
	AS3_STORE_FIELD(MovieClip *, self, self->animations, ((MovieClip *)any_cast(as3_newv(self->trans, 0, NULL), &MovieClip_class)));
	V_EventDispatcher_addEventListener(self->animations, Event_COMPLETE, any_fn(self, (void *)BlocksGameScreen_onComplete), false, 0, false);
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)self->animations);
	FlxG_play(self->theMusic, 0.5, true);
}

Any BlocksGameScreen_restart(BlocksGameScreen *self)
{
	FlxTileblock *_loc1_ = NULL;
	FlxSprite *_loc4_ = NULL;
	URLRequest *_loc5_ = NULL;
	int32_t _loc6_ = 0;
	const char *_loc7_ = NULL;
	int32_t _loc2_ = 0;
	Number _loc3_ = NAN;
	const void *_t1;
	const void *_t2;
	FlxText *_t3;
	const char *_t4;
	AS3_SELF(self);
	_loc1_ = NULL;
	_loc4_ = NULL;
	_loc5_ = NULL;
	_loc6_ = 0;
	_loc7_ = NULL;
	if (((HB_IS_GAME_BUTLER && !HB_KONG) && !(any_to_bool((*((HB_inited ? (void)0 : HB_static_init()), &HB_IS_VIRAL))))) && !HB_NEWGROUNDS) {
		Security_allowDomain(LIST(any_str("http://www.gamesbutler.com/")));
		DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)self->HighScoreModuleLoader);
		_loc5_ = URLRequest_new(AS3_CAT("http://gamesbutler.com/HighScoreModule?rnd=", as3_num_str(Math_random())));
		V_EventDispatcher_addEventListener(Loader_get_contentLoaderInfo(self->HighScoreModuleLoader), Event_INIT, any_fn(self, (void *)BlocksGameScreen_HighScoreModuleInitHandler), false, 0, false);
		V_EventDispatcher_addEventListener(Loader_get_contentLoaderInfo(self->HighScoreModuleLoader), Event_COMPLETE, any_fn(self, (void *)BlocksGameScreen_HighScoreModuleInitHandler), false, 0, false);
		Loader_load((Loader *)self->HighScoreModuleLoader, _loc5_, any_obj(NULL));
	} else if (HB_KONG) {
		if (!(FlxG_kong != NULL)) {
			FlxKong_init((FlxKong *)((_t1 = &FlxG_class, AS3_STORE_WB(FlxKong *, FlxG_kong, AS3_AS((void *)DisplayObjectContainer_addChild((DisplayObjectContainer *)(DisplayObject_get_parent((DisplayObject *)self)), (DisplayObject *)FlxKong_new()), FlxKong)))));
		}
	} else if (HB_NEWGROUNDS) {
		if (!(FlxG_newgrounds != NULL)) {
			FlxNG_init((FlxNG *)((_t2 = &FlxG_class, AS3_STORE_WB(FlxNG *, FlxG_newgrounds, AS3_AS((void *)DisplayObjectContainer_addChild((DisplayObjectContainer *)(DisplayObject_get_parent((DisplayObject *)self)), (DisplayObject *)FlxNG_new()), FlxNG)))));
		}
	}
	AS3_STORE_FIELD(FlxGroup *, self, self->_blocks, FlxGroup_new());
	AS3_STORE_FIELD(FlxGroup *, self, self->_objects, FlxGroup_new());
	AS3_STORE_FIELD(FlxGroup *, self, self->_forGround, FlxGroup_new());
	AS3_STORE_FIELD(FlxGroup *, self, self->_background, FlxGroup_new());
	AS3_STORE_FIELD(FlxGroup *, self, self->_bullets, FlxGroup_new());
	_loc1_ = FlxTileblock_new(0, (int32_t)(uint32_t)(((int64_t)480 - 16)), 320, 16);
	FlxTileblock_loadGraphic((FlxTileblock *)_loc1_, self->ImgTiles, 0);
	AS3_STORE_FIELD(FlxSprite *, self, self->beam1, (FlxSprite *)scrollingSprites_new(0, AS3_INT(((Number)(-(Number)FlxG_height) / 10)), self->background_beam, (-1)));
	AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->beam1)->scrollFactor)->y = 0.8;
	FlxGroup_add((FlxGroup *)self->_background, (FlxObject *)self->beam1, false);
	if (HB_Data_Engine_bestHeight >= 10) {
		AS3_STORE_FIELD(FlxSprite *, self, self->bestbar, FlxSprite_new(0, (((int64_t)FlxG_height - 95) - ((Number)HB_Data_Engine_bestHeight * 8)), self->ImgBestLine));
		FlxGroup_add((FlxGroup *)self->_background, (FlxObject *)self->bestbar, false);
		FlxSprite_set_alpha(self->bestbar, 0.6);
		AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->bestbar)->scrollFactor)->y = 1;
		AS3_NN(FlxSprite *, self->bestbar)->visible = true;
		AS3_STORE_FIELD(FlxText *, self, self->nameSmall, FlxText_new(20, ((((int64_t)FlxG_height - 95) - ((Number)HB_Data_Engine_bestHeight * 8)) - 6), (uint32_t)(((int64_t)FlxG_width - 20)), NULL, true));
		AS3_NN(FlxPoint *, AS3_NN(FlxText *, self->nameSmall)->scrollFactor)->y = 1;
		FlxSprite_set_alpha((FlxSprite *)self->nameSmall, FlxSprite_get_alpha(self->bestbar));
		FlxText_setFormat((FlxText *)self->nameSmall, "system", 8, 268435455, "left", 0);
		FlxGroup_add((FlxGroup *)self->_background, (FlxObject *)self->nameSmall, false);
		FlxText_set_text(self->nameSmall, "BEST");
		AS3_NN(FlxText *, self->nameSmall)->visible = true;
		AS3_STORE_FIELD(FlxText *, self, self->maxHeightSmall, FlxText_new((-20), ((((int64_t)FlxG_height - 95) - ((Number)HB_Data_Engine_bestHeight * 8)) - 6), FlxG_width, NULL, true));
		AS3_NN(FlxPoint *, AS3_NN(FlxText *, self->maxHeightSmall)->scrollFactor)->y = 1;
		FlxSprite_set_alpha((FlxSprite *)self->maxHeightSmall, FlxSprite_get_alpha(self->bestbar));
		FlxText_setFormat((FlxText *)self->maxHeightSmall, "system", 8, 268435455, "right", 0);
		FlxGroup_add((FlxGroup *)self->_background, (FlxObject *)self->maxHeightSmall, false);
		FlxText_set_text(self->maxHeightSmall, AS3_CAT(as3_num_str(HB_Data_Engine_bestHeight), "m"));
		AS3_NN(FlxText *, self->maxHeightSmall)->visible = true;
		List_push(AS3_NN(As3List *, self->bestScoresArray), any_obj(self->bestbar));
		List_push(AS3_NN(As3List *, self->bestScoresArray), any_obj(self->nameSmall));
		List_push(AS3_NN(As3List *, self->bestScoresArray), any_obj(self->maxHeightSmall));
	}
	_loc2_ = 0;
	while (_loc2_ < 5) {
		_loc6_ = AS3_INT(any_to_num(dyn_index_in(&BlocksGameScreen_class, AS3_NN(SharedObject *, HB_Data_Engine_sharedObject)->data, any_str(AS3_CAT("score", as3_num_str(_loc2_))))));
		_loc7_ = any_coerce_str(dyn_index_in(&BlocksGameScreen_class, AS3_NN(SharedObject *, HB_Data_Engine_sharedObject)->data, any_str(AS3_CAT("name", as3_num_str(_loc2_)))));
		if (((_loc6_ != 0) && (_loc7_ != NULL)) && (_loc6_ > 50)) {
			As3_traceOn ? as3_trace(AS3_CAT("Loaded ", _loc7_, " with score ", as3_num_str(_loc6_))) : (void)0;
			AS3_STORE_FIELD(FlxSprite *, self, self->bestbar, FlxSprite_new(0, (((int64_t)FlxG_height - 95) - ((Number)_loc6_ * 8)), self->ImgBestLine));
			FlxGroup_add((FlxGroup *)self->_background, (FlxObject *)self->bestbar, false);
			FlxSprite_set_alpha(self->bestbar, 0.6);
			AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->bestbar)->scrollFactor)->y = 1;
			AS3_NN(FlxSprite *, self->bestbar)->visible = false;
			V_FlxSprite_set_color(self->bestbar, 16563018);
			AS3_STORE_FIELD(FlxText *, self, self->nameSmall, FlxText_new(20, ((((int64_t)FlxG_height - 95) - ((Number)_loc6_ * 8)) - 6), (uint32_t)(((int64_t)FlxG_width - 20)), NULL, true));
			AS3_NN(FlxPoint *, AS3_NN(FlxText *, self->nameSmall)->scrollFactor)->y = 1;
			FlxSprite_set_alpha((FlxSprite *)self->nameSmall, FlxSprite_get_alpha(self->bestbar));
			FlxText_setFormat((FlxText *)self->nameSmall, "system", 8, 268435455, "left", 0);
			FlxGroup_add((FlxGroup *)self->_background, (FlxObject *)self->nameSmall, false);
			_t3 = self->nameSmall, FlxText_set_text(_t3, (_t4 = as3_str_toUpperCase(AS3_NN(const char *, _loc7_))));
			AS3_NN(FlxText *, self->nameSmall)->visible = false;
			V_FlxSprite_set_color(self->nameSmall, 16563018);
			AS3_STORE_FIELD(FlxText *, self, self->maxHeightSmall, FlxText_new((-20), ((((int64_t)FlxG_height - 95) - ((Number)_loc6_ * 8)) - 6), FlxG_width, NULL, true));
			AS3_NN(FlxPoint *, AS3_NN(FlxText *, self->maxHeightSmall)->scrollFactor)->y = 1;
			FlxSprite_set_alpha((FlxSprite *)self->maxHeightSmall, FlxSprite_get_alpha(self->bestbar));
			FlxText_setFormat((FlxText *)self->maxHeightSmall, "system", 8, 268435455, "right", 0);
			FlxGroup_add((FlxGroup *)self->_background, (FlxObject *)self->maxHeightSmall, false);
			FlxText_set_text(self->maxHeightSmall, AS3_CAT(as3_num_str(_loc6_), "m"));
			AS3_NN(FlxText *, self->maxHeightSmall)->visible = false;
			V_FlxSprite_set_color(self->maxHeightSmall, 16563018);
			List_push(AS3_NN(As3List *, self->bestScoresArray), any_obj(self->bestbar));
			List_push(AS3_NN(As3List *, self->bestScoresArray), any_obj(self->nameSmall));
			List_push(AS3_NN(As3List *, self->bestScoresArray), any_obj(self->maxHeightSmall));
		}
		_loc2_++;
	}
	AS3_STORE_FIELD(FlxSprite *, self, self->banner1, FlxSprite_new(0, (Number)(((int64_t)((int64_t)FlxG_height - 95) - 113)), self->background_banner1));
	AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->banner1)->scrollFactor)->y = 1;
	AS3_NN(FlxSprite *, self->banner1)->visible = true;
	FlxGroup_add((FlxGroup *)self->_background, (FlxObject *)self->banner1, false);
	AS3_STORE_FIELD(FlxSprite *, self, self->banner2, FlxSprite_new(0, (Number)(((int64_t)((int64_t)FlxG_height - 95) - 700)), self->background_banner2));
	AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->banner2)->scrollFactor)->y = 1;
	AS3_NN(FlxSprite *, self->banner2)->visible = true;
	FlxGroup_add((FlxGroup *)self->_background, (FlxObject *)self->banner2, false);
	FlxState_add((FlxState *)self, (FlxObject *)self->_background);
	(void)self->background_banner1;
	if (HB_Data_Engine_bestHeight < 10) {
	}
	AS3_STORE_FIELD(player *, self, self->thePlayer, player_new(170, (Number)(((int64_t)480 - 100)), AS3_NN(FlxGroup *, self->_bullets)->members));
	FlxState_add((FlxState *)self, (FlxObject *)self->thePlayer);
	_loc3_ = 0;
	while (_loc3_ < 8) {
		FlxGroup_add((FlxGroup *)self->_bullets, (FlxObject *)bullet_new(), false);
		_loc3_++;
	}
	FlxGroup_add((FlxGroup *)self->_blocks, (FlxObject *)StartFloor_new(0, (Number)(((int64_t)480 - 95))), false);
	AS3_STORE_FIELD(camera_block *, self, self->localCamera, camera_block_new(AS3_INT(AS3_NN(player *, self->thePlayer)->x), AS3_INT(AS3_NN(player *, self->thePlayer)->y), (FlxSprite *)self->thePlayer));
	AS3_NN(camera_block *, self->localCamera)->visible = false;
	FlxState_add((FlxState *)self, (FlxObject *)self->localCamera);
	FlxState_add((FlxState *)self, (FlxObject *)self->_objects);
	FlxState_add((FlxState *)self, (FlxObject *)self->_blocks);
	FlxState_add((FlxState *)self, (FlxObject *)self->_bullets);
	(FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_collide((FlxObject *)self->thePlayer, (FlxObject *)self->_objects);
	(FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_collide((FlxObject *)self->thePlayer, (FlxObject *)self->_blocks);
	(FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_collide((FlxObject *)self->_blocks, (FlxObject *)self->_objects);
	(FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_collide((FlxObject *)self->_objects, (FlxObject *)self->_objects);
	(FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_overlap((FlxObject *)self->thePlayer, (FlxObject *)self->_blocks, any_fn(self, (void *)BlocksGameScreen_blockCollidePlayer));
	(FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_overlap((FlxObject *)self->thePlayer, (FlxObject *)self->_objects, any_fn(self, (void *)BlocksGameScreen_blockCollidePlayer));
	(FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_overlap((FlxObject *)self->_objects, (FlxObject *)self->_objects, any_fn(self, (void *)BlocksGameScreen_blockCollided));
	(FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_overlap((FlxObject *)self->_blocks, (FlxObject *)self->_objects, any_fn(self, (void *)BlocksGameScreen_blockCollided));
	(FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_overlap((FlxObject *)self->_bullets, (FlxObject *)self->_objects, any_fn(self, (void *)BlocksGameScreen_overlapped));
	FlxG_follow((FlxObject *)self->localCamera, 1);
	FlxG_followAdjust(0, 0);
	FlxG_followBounds(0, (-20000000), 320, 480, true);
	AS3_STORE_FIELD(FlxSprite *, self, self->sideBar0, (FlxSprite *)scrollingSprites_new(0, 0, self->background_overlay, 753));
	AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->sideBar0)->scrollFactor)->y = 1.5;
	FlxGroup_add((FlxGroup *)self->_forGround, (FlxObject *)self->sideBar0, false);
	AS3_STORE_FIELD(FlxSprite *, self, self->sideBar1, (FlxSprite *)scrollingSprites_new(0, 251, self->background_overlay, 753));
	AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->sideBar1)->scrollFactor)->y = 1.5;
	FlxGroup_add((FlxGroup *)self->_forGround, (FlxObject *)self->sideBar1, false);
	AS3_STORE_FIELD(FlxSprite *, self, self->sideBar2, (FlxSprite *)scrollingSprites_new(0, (-251), self->background_overlay, 753));
	AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->sideBar2)->scrollFactor)->y = 1.5;
	FlxGroup_add((FlxGroup *)self->_forGround, (FlxObject *)self->sideBar2, false);
	AS3_STORE_FIELD(FlxSprite *, self, self->sideBar2, (FlxSprite *)scrollingSprites_new(0, (-251), self->background_overlay, 753));
	AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->sideBar2)->scrollFactor)->y = 1.5;
	FlxGroup_add((FlxGroup *)self->_forGround, (FlxObject *)self->sideBar2, false);
	FlxState_add((FlxState *)self, (FlxObject *)self->_forGround);
	AS3_STORE_FIELD(FlxText *, self, self->scoreBox2, FlxText_new(((Number)FlxG_width / 2), 0, AS3_UINT(((Number)FlxG_width / 2)), NULL, true));
	AS3_NN(FlxPoint *, AS3_NN(FlxText *, self->scoreBox2)->scrollFactor)->y = 0;
	AS3_NN(FlxPoint *, AS3_NN(FlxText *, self->scoreBox2)->scrollFactor)->x = 0;
	FlxText_setFormat((FlxText *)self->scoreBox2, "system", 32, 0, "right", 0);
	FlxState_add((FlxState *)self, (FlxObject *)self->scoreBox2);
	AS3_STORE_FIELD(FlxText *, self, self->scoreBox, FlxText_new((((Number)FlxG_width / 2) + 1), (Number)(((int64_t)0 + 1)), AS3_UINT(((Number)FlxG_width / 2)), NULL, true));
	AS3_NN(FlxPoint *, AS3_NN(FlxText *, self->scoreBox)->scrollFactor)->y = 0;
	AS3_NN(FlxPoint *, AS3_NN(FlxText *, self->scoreBox)->scrollFactor)->x = 0;
	FlxText_setFormat((FlxText *)self->scoreBox, "system", 32, 268435455, "right", 0);
	AS3_NN(FlxPoint *, AS3_NN(FlxText *, self->scoreBox)->scale)->x = 1;
	AS3_NN(FlxPoint *, AS3_NN(FlxText *, self->scoreBox)->scale)->y = 1;
	FlxState_add((FlxState *)self, (FlxObject *)self->scoreBox);
	AS3_STORE_FIELD(FlxText *, self, self->gameOverShadow, FlxText_new(1, (((Number)FlxG_height / 4) + 1), FlxG_width, NULL, true));
	AS3_NN(FlxPoint *, AS3_NN(FlxText *, self->gameOverShadow)->scrollFactor)->y = 0;
	AS3_NN(FlxPoint *, AS3_NN(FlxText *, self->gameOverShadow)->scrollFactor)->x = 0;
	FlxText_setFormat((FlxText *)self->gameOverShadow, "system", 32, 0, "center", 0);
	FlxState_add((FlxState *)self, (FlxObject *)self->gameOverShadow);
	FlxText_set_text(self->gameOverShadow, "GAME OVER");
	AS3_NN(FlxText *, self->gameOverShadow)->visible = false;
	AS3_STORE_FIELD(FlxText *, self, self->gameOver, FlxText_new(0, ((Number)FlxG_height / 4), FlxG_width, NULL, true));
	AS3_NN(FlxPoint *, AS3_NN(FlxText *, self->gameOver)->scrollFactor)->y = 0;
	AS3_NN(FlxPoint *, AS3_NN(FlxText *, self->gameOver)->scrollFactor)->x = 0;
	FlxText_setFormat((FlxText *)self->gameOver, "system", 32, 268435455, "center", 0);
	FlxState_add((FlxState *)self, (FlxObject *)self->gameOver);
	FlxText_set_text(self->gameOver, "GAME OVER");
	AS3_NN(FlxText *, self->gameOver)->visible = false;
	AS3_STORE_FIELD(FlxText *, self, self->highScoreShadow, FlxText_new(1, ((((Number)FlxG_height / 4) + 30) + 1), FlxG_width, NULL, true));
	AS3_NN(FlxPoint *, AS3_NN(FlxText *, self->highScoreShadow)->scrollFactor)->y = 0;
	AS3_NN(FlxPoint *, AS3_NN(FlxText *, self->highScoreShadow)->scrollFactor)->x = 0;
	FlxText_setFormat((FlxText *)self->highScoreShadow, "system", 32, 0, "center", 0);
	FlxState_add((FlxState *)self, (FlxObject *)self->highScoreShadow);
	FlxText_set_text(self->highScoreShadow, AS3_CAT("", as3_num_str(200), "m"));
	AS3_NN(FlxText *, self->highScoreShadow)->visible = false;
	AS3_STORE_FIELD(FlxText *, self, self->highScore, FlxText_new(0, (((Number)FlxG_height / 4) + 30), FlxG_width, NULL, true));
	AS3_NN(FlxPoint *, AS3_NN(FlxText *, self->highScore)->scrollFactor)->y = 0;
	AS3_NN(FlxPoint *, AS3_NN(FlxText *, self->highScore)->scrollFactor)->x = 0;
	FlxText_setFormat((FlxText *)self->highScore, "system", 32, 268435455, "center", 0);
	FlxState_add((FlxState *)self, (FlxObject *)self->highScore);
	FlxText_set_text(self->highScore, AS3_CAT("", as3_num_str(200), "m"));
	AS3_NN(FlxText *, self->highScore)->visible = false;
	AS3_STORE_FIELD(FlxText *, self, self->enterNameShadow, FlxText_new(1, ((((Number)FlxG_height / 4) + 70) + 1), FlxG_width, NULL, true));
	AS3_NN(FlxPoint *, AS3_NN(FlxText *, self->enterNameShadow)->scrollFactor)->y = 0;
	AS3_NN(FlxPoint *, AS3_NN(FlxText *, self->enterNameShadow)->scrollFactor)->x = 0;
	FlxText_setFormat((FlxText *)self->enterNameShadow, "system", 16, 0, "center", 0);
	FlxState_add((FlxState *)self, (FlxObject *)self->enterNameShadow);
	FlxText_set_text(self->enterNameShadow, "ENTER YOUR NAME:");
	AS3_NN(FlxText *, self->enterNameShadow)->visible = false;
	AS3_STORE_FIELD(FlxText *, self, self->enterName, FlxText_new(0, (((Number)FlxG_height / 4) + 70), FlxG_width, NULL, true));
	AS3_NN(FlxPoint *, AS3_NN(FlxText *, self->enterName)->scrollFactor)->y = 0;
	AS3_NN(FlxPoint *, AS3_NN(FlxText *, self->enterName)->scrollFactor)->x = 0;
	FlxText_setFormat((FlxText *)self->enterName, "system", 16, 268435455, "center", 0);
	FlxState_add((FlxState *)self, (FlxObject *)self->enterName);
	FlxText_set_text(self->enterName, "ENTER YOUR NAME:");
	AS3_NN(FlxText *, self->enterName)->visible = false;
	AS3_STORE_FIELD(FlxButton *, self, self->twitterButton, FlxButton_new((int32_t)(uint32_t)(((int64_t)FlxG_width - 20)), (int32_t)(uint32_t)(((int64_t)FlxG_height - 20)), any_fn(self, (void *)BlocksGameScreen_twitterButtonPress)));
	_loc4_ = FlxSprite_new(0, 0, self->ImgTwitter);
	AS3_NN(FlxPoint *, AS3_NN(FlxButton *, self->twitterButton)->scrollFactor)->y = 0;
	AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, _loc4_)->scale)->x = 1;
	AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, _loc4_)->scale)->y = 1;
	FlxButton_loadGraphic((FlxButton *)self->twitterButton, _loc4_, NULL);
	FlxState_add((FlxState *)self, (FlxObject *)self->twitterButton);
	self->maxHeightNum = HB_Data_Engine_bestHeight;
	AS3_STORE_FIELD(FlxText *, self, self->maxHeightShadow, FlxText_new((-19), (Number)(((int64_t)FlxG_height - 18)), FlxG_width, NULL, true));
	AS3_NN(FlxPoint *, AS3_NN(FlxText *, self->maxHeightShadow)->scrollFactor)->y = 0;
	AS3_NN(FlxPoint *, AS3_NN(FlxText *, self->maxHeightShadow)->scrollFactor)->x = 0;
	FlxText_setFormat((FlxText *)self->maxHeightShadow, "system", 8, 0, "right", 0);
	FlxState_add((FlxState *)self, (FlxObject *)self->maxHeightShadow);
	FlxText_set_text(self->maxHeightShadow, AS3_CAT("BEST ", as3_num_str(HB_Data_Engine_bestHeight), "m"));
	AS3_NN(FlxText *, self->maxHeightShadow)->visible = true;
	AS3_STORE_FIELD(FlxText *, self, self->maxHeight, FlxText_new((-20), (Number)(((int64_t)FlxG_height - 18)), FlxG_width, NULL, true));
	AS3_NN(FlxPoint *, AS3_NN(FlxText *, self->maxHeight)->scrollFactor)->y = 0;
	AS3_NN(FlxPoint *, AS3_NN(FlxText *, self->maxHeight)->scrollFactor)->x = 0;
	FlxText_setFormat((FlxText *)self->maxHeight, "system", 8, 268435455, "right", 0);
	FlxState_add((FlxState *)self, (FlxObject *)self->maxHeight);
	FlxText_set_text(self->maxHeight, AS3_CAT("BEST ", as3_num_str(HB_Data_Engine_bestHeight), "m"));
	AS3_NN(FlxText *, self->maxHeight)->visible = true;
	AS3_STORE_FIELD(FlxButton *, self, self->helpButton, FlxButton_new(5, (int32_t)(uint32_t)(((int64_t)FlxG_height - 40)), any_fn(self, (void *)BlocksGameScreen_helpButtonPress)));
	_loc4_ = FlxSprite_new(0, 0, self->ImgHelp);
	AS3_NN(FlxPoint *, AS3_NN(FlxButton *, self->helpButton)->scrollFactor)->y = 0;
	AS3_NN(FlxButton *, self->helpButton)->visible = false;
	AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, _loc4_)->scale)->x = 1;
	AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, _loc4_)->scale)->y = 1;
	FlxButton_loadGraphic((FlxButton *)self->helpButton, _loc4_, NULL);
	FlxState_add((FlxState *)self, (FlxObject *)self->helpButton);
	return ANY_UNDEF;
}

Any BlocksGameScreen_showGameOver(BlocksGameScreen *self)
{
	int32_t _loc1_ = 0;
	FlxText *_t1;
	const char *_t2;
	FlxText *_t3;
	const char *_t4;
	Any _t5;
	FlxText *_t6;
	const char *_t7;
	FlxText *_t8;
	const char *_t9;
	AS3_SELF(self);
	self->gameIsOver = true;
	_t1 = self->highScoreShadow, FlxText_set_text(_t1, (_t2 = AS3_CAT("", as3_num_str(AS3_UINT((self->startingMeters + ((Number)self->distanceHeight / 8)))), "m")));
	_t3 = self->highScore, FlxText_set_text(_t3, (_t4 = AS3_CAT("", as3_num_str(AS3_UINT((self->startingMeters + ((Number)self->distanceHeight / 8)))), "m")));
	self->maxHeightNum = (((int64_t)(AS3_UINT((self->startingMeters + ((Number)self->distanceHeight / 8)))) > (int64_t)self->maxHeightNum) ? (int32_t)(AS3_UINT((self->startingMeters + ((Number)self->distanceHeight / 8)))) : self->maxHeightNum);
	(Log_inited ? (void)0 : Log_static_init()), Log_LevelAverageMetric("Death", any_num(1), (int32_t)(AS3_UINT((self->startingMeters + ((Number)self->distanceHeight / 8)))));
	if (HB_Data_Engine_bestHeight < 10000000) {
		HB_Data_Engine_bestHeight = self->maxHeightNum;
		HB_Data_Engine_saveData();
	} else {
		HB_Data_Engine_bestHeight = 0;
		HB_Data_Engine_saveData();
	}
	AS3_NN(FlxButton *, self->helpButton)->visible = true;
	_loc1_ = 195;
	AS3_STORE_FIELD(FlxInputText *, self, self->initialsInput, AS3_AS((void *)FlxInputText_new(((Number)(((int64_t)FlxG_width - _loc1_)) / 2), (AS3_NN(FlxText *, self->enterName)->y + 25), AS3_UINT(_loc1_), 35, HB_Data_Engine_lastNameEntered, 16777215, NULL, 32, NULL, 0), FlxInputText));
	AS3_STORE_FIELD(FlxButton *, self, self->submitButton, FlxButton_new(AS3_INT(((Number)FlxG_width / 2)), AS3_INT((AS3_NN(FlxText *, self->enterName)->y + 65)), any_fn(self, (void *)BlocksGameScreen_submitButtonPress)));
	FlxButton_loadGraphic((FlxButton *)self->submitButton, FlxSprite_new(0, 0, self->ImgSubmit), NULL);
	AS3_NN(FlxPoint *, AS3_NN(FlxButton *, self->submitButton)->scrollFactor)->y = 0;
	AS3_NN(FlxPoint *, AS3_NN(FlxButton *, self->submitButton)->scrollFactor)->x = 0;
	AS3_NN(FlxButton *, self->submitButton)->x -= ((Number)(AS3_NN(FlxButton *, self->submitButton)->width) / 2);
	if (((HB_IS_GENERIC || HB_KONG) || any_to_bool((*((HB_inited ? (void)0 : HB_static_init()), &HB_IS_VIRAL)))) || HB_NEWGROUNDS) {
		FlxInputText_setMaxLength((FlxInputText *)self->initialsInput, 5);
		AS3_NN(FlxInputText *, self->initialsInput)->filterMode = FlxInputText_ONLY_ALPHA;
		AS3_NN(FlxInputText *, self->initialsInput)->forceUpperCase = true;
		AS3_NN(FlxInputText *, self->initialsInput)->active = true;
		FlxState_add((FlxState *)self, (FlxObject *)self->initialsInput);
		FlxState_add((FlxState *)self, (FlxObject *)self->submitButton);
		AS3_NN(FlxText *, self->enterName)->visible = true;
		AS3_NN(FlxText *, self->enterNameShadow)->visible = true;
		if (HB_KONG) {
			if (FlxG_kong != NULL) {
				dyn_callv_site(&_dx2, &BlocksGameScreen_class, dyn_get_site(&_dx1, &BlocksGameScreen_class, AS3_NN(FlxKong *, FlxG_kong)->API, "stats"), "submitArray", 1, (Any[]){any_obj((_t5 = any_obj(Dict_of(2, "name", any_str("Best Height"), "value", any_num(HB_Data_Engine_bestHeight))), LIST(_t5, any_obj(Dict_of(2, "name", any_str("Total Distance"), "value", any_num(AS3_UINT((self->startingMeters + ((Number)self->distanceHeight / 8)))))))))});
			}
		}
	} else if (((HB_IS_GAME_BUTLER && !HB_KONG) && !(any_to_bool((*((HB_inited ? (void)0 : HB_static_init()), &HB_IS_VIRAL))))) && !HB_NEWGROUNDS) {
		dyn_callv_site(&_dx3, &BlocksGameScreen_class, self->HighScoreModule, "showSubmitScore", 2, (Any[]){any_num(AS3_UINT((self->startingMeters + ((Number)self->distanceHeight / 8)))), any_fn(self, (void *)BlocksGameScreen_submitComplete)});
	}
	AS3_NN(FlxText *, self->gameOver)->visible = true;
	AS3_NN(FlxText *, self->highScore)->visible = true;
	AS3_NN(FlxText *, self->gameOverShadow)->visible = true;
	AS3_NN(FlxText *, self->highScoreShadow)->visible = true;
	AS3_STORE_FIELD(FlxText *, self, self->restartGameShadow, FlxText_new(1, (Number)(((int64_t)((int64_t)FlxG_height - 50) + 1)), FlxG_width, NULL, true));
	AS3_NN(FlxPoint *, AS3_NN(FlxText *, self->restartGameShadow)->scrollFactor)->y = 0;
	AS3_NN(FlxPoint *, AS3_NN(FlxText *, self->restartGameShadow)->scrollFactor)->x = 0;
	FlxText_setFormat((FlxText *)self->restartGameShadow, "system", 8, 0, "center", 0);
	FlxState_add((FlxState *)self, (FlxObject *)self->restartGameShadow);
	_t6 = self->restartGameShadow, FlxText_set_text(_t6, (_t7 = NativeText_lang("BlocksGameScreen.showGameOver#10", "SPACE BAR TO RESTART")));
	AS3_STORE_FIELD(FlxText *, self, self->restartGame, FlxText_new(0, (Number)(((int64_t)FlxG_height - 50)), FlxG_width, NULL, true));
	AS3_NN(FlxPoint *, AS3_NN(FlxText *, self->restartGame)->scrollFactor)->y = 0;
	AS3_NN(FlxPoint *, AS3_NN(FlxText *, self->restartGame)->scrollFactor)->x = 0;
	FlxText_setFormat((FlxText *)self->restartGame, "system", 8, 268435455, "center", 0);
	FlxState_add((FlxState *)self, (FlxObject *)self->restartGame);
	_t8 = self->restartGame, FlxText_set_text(_t8, (_t9 = NativeText_lang("BlocksGameScreen.showGameOver#13", "SPACE BAR TO RESTART")));
	BlocksGameScreen_fadeStart((BlocksGameScreen *)self, any_obj(NULL));
	return ANY_UNDEF;
}

Any BlocksGameScreen_HighScoreModuleInitHandler(BlocksGameScreen *self, Any param1)
{
	AS3_SELF(self);
	if (!self->HighScoreModuleLoadingComplete) {
		AS3_STORE_WB_ANY(self->HighScoreModule, any_obj(Loader_get_content(self->HighScoreModuleLoader)));
		dyn_callv_site(&_dx4, &BlocksGameScreen_class, self->HighScoreModule, "init", 2, (Any[]){any_str("4346"), any_str("Blocks Cometh")});
		self->HighScoreModuleLoadingComplete = true;
	}
	return ANY_UNDEF;
}

Number BlocksGameScreen_randRange(BlocksGameScreen *self, Number param1, Number param2)
{
	AS3_SELF(self);
	return (as3_floor((Math_random() * (((param2 - param1) + 1)))) + param1);
	return NAN;
}

void BlocksGameScreen_helpButtonPress(BlocksGameScreen *self)
{
	AS3_SELF(self);
	if ((!self->waitingForVariable && !self->creditsRequested) && !(any_to_bool(self->restartRequested))) {
		self->creditsRequested = true;
		MovieClip_gotoAndPlay((MovieClip *)self->mc, any_num(0), NULL);
		AS3_STORE_FIELD(FlxState *, self, self->nextGameState, (FlxState *)creditsScreen_new());
		AS3_STORE_WB_ANY(AS3_NN(creditsScreen *, (AS3_AS((void *)self->nextGameState, creditsScreen)))->backtogame, any_bool(true));
		AS3_NN(FlxInputText *, self->initialsInput)->visible = false;
	}
}

Any BlocksGameScreen_blockCollidePlayer(BlocksGameScreen *self, FlxSprite *param1, FlxSprite *param2)
{
	AS3_SELF(self);
	if (AS3_NN(player *, self->thePlayer)->y > AS3_NN(FlxSprite *, param2)->y) {
		V_FlxObject_kill(self->thePlayer);
		BlocksGameScreen_showGameOver((BlocksGameScreen *)self);
	}
	return ANY_UNDEF;
}

void BlocksGameScreen_timeOut(BlocksGameScreen *self, Any param1)
{
	AS3_SELF(self);
	self->waitingForVariable = false;
}

Any BlocksGameScreen_oncomplete(BlocksGameScreen *self, bool param1)
{
	AS3_SELF(self);
	if (param1) {
		BlocksGameScreen_ShowScores((BlocksGameScreen *)self);
	}
	return ANY_UNDEF;
}

void BlocksGameScreen_fadeStart(BlocksGameScreen *self, Any param1)
{
	AS3_SELF(self);
	if (FlxSprite_get_alpha((FlxSprite *)self->restartGame) == 1) {
		(GTweener_inited ? (void)0 : GTweener_static_init()), GTweener_to(any_obj(self->restartGame), 1.5, any_obj(Dict_of(1, "alpha", any_num(0))), any_obj(Dict_of(1, "onComplete", any_fn(self, (void *)BlocksGameScreen_fadeStart))), any_obj(NULL));
		(GTweener_inited ? (void)0 : GTweener_static_init()), GTweener_to(any_obj(self->restartGameShadow), 1.5, any_obj(Dict_of(1, "alpha", any_num(0))), any_obj(NULL), any_obj(NULL));
	} else {
		(GTweener_inited ? (void)0 : GTweener_static_init()), GTweener_to(any_obj(self->restartGame), 1.5, any_obj(Dict_of(1, "alpha", any_num(1))), any_obj(Dict_of(1, "onComplete", any_fn(self, (void *)BlocksGameScreen_fadeStart))), any_obj(NULL));
		(GTweener_inited ? (void)0 : GTweener_static_init()), GTweener_to(any_obj(self->restartGameShadow), 1.5, any_obj(Dict_of(1, "alpha", any_num(1))), any_obj(NULL), any_obj(NULL));
	}
}

void BlocksGameScreen_varsLoaded(BlocksGameScreen *self, Event *volatile param1)
{
	URLRequest *volatile urlReq = NULL;
	Event *volatile event = NULL;
	AS3_SELF(self);
	urlReq = NULL;
	event = param1;
	{
		As3Try _try1;
		bool _try1_pass = false;
		as3_try_enter(&_try1);
		if (setjmp(_try1.jb) == 0) {
			urlReq = URLRequest_new("http://www.halfbot.com/scoreUpload/blocks_c/get_score2.php?flash=1");
			AS3_STORE_FIELD(const char *, AS3_NN(URLRequest *, urlReq), AS3_NN(URLRequest *, urlReq)->method, URLRequestMethod_GET);
			AS3_STORE_WB(const char *, AS3_NN(URLLoader *, self->loader2)->dataFormat, URLLoaderDataFormat_VARIABLES);
			V_EventDispatcher_addEventListener(self->loader2, Event_COMPLETE, any_fn(self, (void *)BlocksGameScreen_varsLoaded2), false, 0, false);
			V_EventDispatcher_addEventListener(self->loader2, IOErrorEvent_IO_ERROR, any_fn(self, (void *)BlocksGameScreen_serverError), false, 0, false);
			URLLoader_load((URLLoader *)self->loader2, urlReq);
			(GTweener_inited ? (void)0 : GTweener_static_init()), GTweener_to(any_obj(self), 10, any_obj(Dict_of(1, "waitTimeOut", any_num(0))), any_obj(Dict_of(1, "onComplete", any_fn(self, (void *)BlocksGameScreen_timeOut))), any_obj(NULL));
			as3_try_leave();
		}
		else if (as3_is(any_to_inst(_try1.error), &Error_class)) {
			Error *error = AS3_ANY_TO(Error *, _try1.error, &Error_class);
			(void)error;
		}
		else
			_try1_pass = true; /* no catch for this error: on to the next try, after finally */
		if (_try1_pass)
			as3_throw(_try1.error);
	}
}

Any BlocksGameScreen_setupEditor(BlocksGameScreen *self)
{
	Window *_loc1_ = NULL;
	Any _loc2_ = ANY_UNDEF;
	AS3_SELF(self);
	_loc1_ = Window_new((DisplayObjectContainer *)self, ((Number)HB_SCREEN_WIDTH / 4), 0, "Tools");
	V_DisplayObject_set_width((Component *)_loc1_, ((Number)HB_SCREEN_WIDTH / 2));
	V_DisplayObject_set_height((Component *)_loc1_, ((Number)HB_SCREEN_HEIGHT / 4));
	Window_set_hasMinimizeButton(_loc1_, true);
	Window_set_minimized(_loc1_, true);
	_loc2_ = any_obj(PushButton_new(Window_get_content(_loc1_), 10, 10, "New Crumb", any_fn(self, (void *)BlocksGameScreen_onClick)));
	_loc2_ = any_obj(PushButton_new(Window_get_content(_loc1_), 10, 30, "Delete Selected", any_fn(self, (void *)BlocksGameScreen_onClick)));
	Mouse_show();
	return ANY_UNDEF;
}

void BlocksGameScreen_onComplete(BlocksGameScreen *self, Event *param1)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(Loader *, self, self->l, AS3_AS((void *)DisplayObjectContainer_getChildAt((DisplayObjectContainer *)self->animations, 0), Loader));
	AS3_STORE_FIELD(MovieClip *, self, self->mc, AS3_AS((void *)Loader_get_content(self->l), MovieClip));
	MovieClip_gotoAndPlay((MovieClip *)self->mc, any_num(13), NULL);
	self->waitforload = false;
}

void BlocksGameScreen_DisplayScores(BlocksGameScreen *self, As3List *param1)
{
	Any _loc3_ = ANY_NULL;
	Number _loc2_ = NAN;
	const char *_t1;
	AS3_SELF(self);
	_loc3_ = any_obj(NULL);
	_loc2_ = 0;
	while (_loc2_ < 10) {
		if ((param1 != NULL) && (_loc2_ < List_length(AS3_NN(As3List *, param1)))) {
			_loc3_ = List_getN(param1, _loc2_);
			_t1 = AS3_CAT("Got gcore with name ", any_to_str(dyn_get_site(&_dx5, &BlocksGameScreen_class, _loc3_, "Name")), " and score ", any_to_str(dyn_get_site(&_dx6, &BlocksGameScreen_class, _loc3_, "Points"))), (As3_traceOn ? as3_trace(_t1) : (void)0);
			dyn_index_set_in(&BlocksGameScreen_class, AS3_NN(SharedObject *, HB_Data_Engine_sharedObject)->data, any_str(AS3_CAT("name", as3_num_str(_loc2_))), dyn_get_site(&_dx7, &BlocksGameScreen_class, _loc3_, "Name"));
			dyn_index_set_in(&BlocksGameScreen_class, AS3_NN(SharedObject *, HB_Data_Engine_sharedObject)->data, any_str(AS3_CAT("score", as3_num_str(_loc2_))), dyn_get_site(&_dx8, &BlocksGameScreen_class, _loc3_, "Points"));
		} else {
			dyn_index_set_in(&BlocksGameScreen_class, AS3_NN(SharedObject *, HB_Data_Engine_sharedObject)->data, any_str(AS3_CAT("score", as3_num_str(_loc2_))), any_num(0));
			dyn_index_set_in(&BlocksGameScreen_class, AS3_NN(SharedObject *, HB_Data_Engine_sharedObject)->data, any_str(AS3_CAT("name", as3_num_str(_loc2_))), any_str("Empty"));
		}
		_loc2_++;
	}
	self->waitingForVariable = false;
}

Any BlocksGameScreen_blockCollided(BlocksGameScreen *self, FlxSprite *param1, FlxSprite *param2)
{
	AS3_SELF(self);
	if ((AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, param1)->velocity)->y != 0) && (AS3_NN(FlxSprite *, param1)->y < AS3_NN(FlxSprite *, param2)->y)) {
		AS3_NN(FlxSprite *, param1)->y = (AS3_NN(FlxSprite *, param2)->y - AS3_NN(FlxSprite *, param1)->height);
		AS3_STORE_WB(FlxSprite *, AS3_NN(crate *, (AS3_AS((void *)param1, crate)))->belowObject, param2);
		if ((AS3_NN(FlxSprite *, param1)->width == 16) && (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, param2)->velocity)->y == 0)) {
			FlxG_play(self->SoundEffect2, 0.1, false);
		} else if (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, param2)->velocity)->y == 0) {
			FlxG_play(self->SoundEffect2, 0.2, false);
		}
		AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, param1)->velocity)->y = 0;
		if (as3_is((void *)param1, &crate_class)) {
			FlxSprite_play((FlxSprite *)(AS3_NN(crate *, (AS3_AS((void *)param1, crate)))->dust), "dust", false);
			AS3_NN(FlxSprite *, AS3_NN(crate *, (AS3_AS((void *)param1, crate)))->dust)->visible = true;
		}
	} else {
		AS3_NN(FlxSprite *, param2)->y = (AS3_NN(FlxSprite *, param1)->y - AS3_NN(FlxSprite *, param2)->height);
		AS3_STORE_WB(FlxSprite *, AS3_NN(crate *, (AS3_AS((void *)param2, crate)))->belowObject, param1);
		if ((AS3_NN(FlxSprite *, param2)->width == 16) && (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, param1)->velocity)->y == 0)) {
			FlxG_play(self->SoundEffect2, 0.1, false);
		} else if (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, param1)->velocity)->y == 0) {
			FlxG_play(self->SoundEffect2, 0.2, false);
		}
		AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, param2)->velocity)->y = 0;
		if (as3_is((void *)param2, &crate_class)) {
			FlxSprite_play((FlxSprite *)(AS3_NN(crate *, (AS3_AS((void *)param2, crate)))->dust), "dust", false);
			AS3_NN(FlxSprite *, AS3_NN(crate *, (AS3_AS((void *)param2, crate)))->dust)->visible = true;
		}
	}
	return ANY_UNDEF;
}

void BlocksGameScreen_serverError(BlocksGameScreen *self, Event *param1)
{
	AS3_SELF(self);
	As3_traceOn ? as3_trace("Server Error!") : (void)0;
	self->waitingForVariable = false;
}

void BlocksGameScreen_ShowScores(BlocksGameScreen *self)
{
	AS3_SELF(self);
	HighScores_Scores(false, "HighScores", any_fn(self, (void *)BlocksGameScreen_DisplayScores), "alltime");
}

void BlocksGameScreen_render(BlocksGameScreen *self)
{
	AS3_SELF(self);
	if (self->waitforload) {
		return;
	}
	SUPER(FlxState_render((FlxState *)self));
}

void BlocksGameScreen_overlapped(BlocksGameScreen *self, FlxObject *param1, FlxObject *param2)
{
	AS3_SELF(self);
	if (as3_is((void *)param1, &bullet_class)) {
		V_FlxObject_kill(param1);
	}
	if (as3_is((void *)param2, &crate_class)) {
		crate_killbygunfire((crate *)(AS3_AS((void *)param2, crate)));
	}
}

void BlocksGameScreen_twitterButtonPress(BlocksGameScreen *self)
{
	AS3_SELF(self);
	(Log_inited ? (void)0 : Log_static_init()), Log_CustomMetric("Clicked Twitter Button", NULL);
	if (HB_IS_GENERIC) {
		(FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_openURL(AS3_CAT("http://twitter.com/home?status=", pkgfn_encodeURIComponent_call(AS3_CAT("Climbed to ", as3_num_str(HB_Data_Engine_bestHeight), "m in #TheBlocksCometh. Dare you to do better! Play it at http://www.halfbot.com"))));
	} else if (HB_IS_GAME_BUTLER) {
		(FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_openURL(AS3_CAT("http://twitter.com/home?status=", pkgfn_encodeURIComponent_call(AS3_CAT("Climbed to ", as3_num_str(HB_Data_Engine_bestHeight), "m in #TheBlocksCometh. Dare you to do better! Play it at http://www.gamesbutler.com/"))));
	}
}

void BlocksGameScreen_update(BlocksGameScreen *self)
{
	int32_t _loc12_ = 0;
	crate *_loc13_ = NULL;
	int32_t _loc14_ = 0;
	crate *_loc15_ = NULL;
	int32_t _loc16_ = 0;
	crate *_loc17_ = NULL;
	int32_t _loc18_ = 0;
	int32_t _loc1_ = 0;
	int32_t _loc2_ = 0;
	int32_t _loc3_ = 0;
	int32_t _loc4_ = 0;
	Number _loc5_ = NAN;
	Number _loc6_ = NAN;
	Number _loc7_ = NAN;
	Number _loc8_ = NAN;
	int32_t _loc9_ = 0;
	uint32_t _loc10_ = 0;
	int32_t _loc11_ = 0;
	FlxButton *_t1;
	FlxText *_t2;
	const char *_t3;
	FlxText *_t4;
	const char *_t5;
	FlxText *_t6;
	const char *_t7;
	FlxText *_t8;
	const char *_t9;
	FlxText *_t10;
	const char *_t11;
	FlxText *_t12;
	const char *_t13;
	AS3_SELF(self);
	_loc12_ = 0;
	_loc13_ = NULL;
	_loc14_ = 0;
	_loc15_ = NULL;
	_loc16_ = 0;
	_loc17_ = NULL;
	_loc18_ = 0;
	SUPER(FlxState_update((FlxState *)self));
	if (self->gameIsOver) {
		if (((any_to_bool(self->restartRequested) || self->creditsRequested)) && (MovieClip_get_currentFrame(self->mc) == 12)) {
			FlxG_set_state(self->nextGameState);
		}
		_t1 = self->submitButton, AS3_NN(FlxButton *, _t1)->visible = ((as3_strlen(AS3_NN(const char *, FlxInputText_getText((FlxInputText *)self->initialsInput))) != 0) && AS3_NN(FlxInputText *, self->initialsInput)->visible);
	}
	if (AS3_NN(player *, self->thePlayer)->dead) {
		if (self->waitingForVariable) {
			FlxText_set_text(self->restartGameShadow, "UPLOADING SCORE...");
			FlxText_set_text(self->restartGame, "UPLOADING SCORE...");
		} else {
			_t2 = self->restartGameShadow, FlxText_set_text(_t2, (_t3 = NativeText_lang("BlocksGameScreen.update#3", "SPACE BAR TO RESTART")));
			_t4 = self->restartGame, FlxText_set_text(_t4, (_t5 = NativeText_lang("BlocksGameScreen.update#4", "SPACE BAR TO RESTART")));
		}
		if ((FlxKeyboard_justPressed((FlxKeyboard *)FlxG_keys, "SPACE") && !self->waitingForVariable) && !(any_to_bool(self->restartRequested))) {
			AS3_NN(FlxInputText *, self->initialsInput)->visible = false;
			AS3_STORE_FIELD(FlxState *, self, self->nextGameState, (FlxState *)BlocksGameScreen_new());
			AS3_STORE_WB_ANY(self->restartRequested, any_bool(true));
			MovieClip_gotoAndPlay((MovieClip *)self->mc, any_num(0), NULL);
		}
	}
	_loc1_ = 0;
	while ((int64_t)_loc1_ < (int64_t)(List_length(AS3_NN(As3List *, self->bestScoresArray)))) {
		if (FlxObject_onScreen((FlxObject *)(AS3_AS(any_to_inst(List_get(self->bestScoresArray, _loc1_)), FlxSprite)))) {
			AS3_NN(FlxSprite *, (AS3_AS(any_to_inst(List_get(self->bestScoresArray, _loc1_)), FlxSprite)))->visible = true;
			AS3_NN(FlxSprite *, (AS3_AS(any_to_inst(List_getN(self->bestScoresArray, (Number)(((int64_t)_loc1_ + 1)))), FlxSprite)))->visible = true;
			AS3_NN(FlxSprite *, (AS3_AS(any_to_inst(List_getN(self->bestScoresArray, (Number)(((int64_t)_loc1_ + 2)))), FlxSprite)))->visible = true;
		} else {
			AS3_NN(FlxSprite *, (AS3_AS(any_to_inst(List_get(self->bestScoresArray, _loc1_)), FlxSprite)))->visible = false;
			AS3_NN(FlxSprite *, (AS3_AS(any_to_inst(List_getN(self->bestScoresArray, (Number)(((int64_t)_loc1_ + 1)))), FlxSprite)))->visible = false;
			AS3_NN(FlxSprite *, (AS3_AS(any_to_inst(List_getN(self->bestScoresArray, (Number)(((int64_t)_loc1_ + 2)))), FlxSprite)))->visible = false;
		}
		_loc1_ += 3;
	}
	(FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_collide((FlxObject *)self->thePlayer, (FlxObject *)self->_objects);
	(FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_collide((FlxObject *)self->thePlayer, (FlxObject *)self->_blocks);
	(FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_collide((FlxObject *)self->_blocks, (FlxObject *)self->_objects);
	(FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_collide((FlxObject *)self->_objects, (FlxObject *)self->_objects);
	(FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_overlap((FlxObject *)self->thePlayer, (FlxObject *)self->_blocks, any_fn(self, (void *)BlocksGameScreen_blockCollidePlayer));
	(FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_overlap((FlxObject *)self->thePlayer, (FlxObject *)self->_objects, any_fn(self, (void *)BlocksGameScreen_blockCollidePlayer));
	(FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_overlap((FlxObject *)self->_objects, (FlxObject *)self->_objects, any_fn(self, (void *)BlocksGameScreen_blockCollided));
	(FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_overlap((FlxObject *)self->_blocks, (FlxObject *)self->_objects, any_fn(self, (void *)BlocksGameScreen_blockCollided));
	(FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_overlap((FlxObject *)self->_bullets, (FlxObject *)self->_objects, any_fn(self, (void *)BlocksGameScreen_overlapped));
	if (!(AS3_NN(player *, self->thePlayer)->playerHasMoved)) {
		return;
	}
	_loc2_ = as3_getTimer();
	if ((_loc2_ - self->lastQuakeTime) >= 20000) {
		self->lastQuakeTime = _loc2_;
		self->playerJustStarted = true;
	}
	if (self->playerJustStarted) {
		AS3_NN(FlxEmitter *, self->gibs)->y = ((AS3_NN(camera_block *, self->localCamera)->y - FlxG_height) - 50);
		AS3_NN(FlxEmitter *, self->gibs)->x = ((Number)320 / 2);
		FlxEmitter_start((FlxEmitter *)self->gibs, true, 0, 0);
		FlxQuake_start((FlxQuake *)FlxG_quake, 0.004, 3.5);
		FlxG_play(self->SoundEffectQuake, 0.4, false);
		self->playerJustStarted = false;
	}
	_loc3_ = AS3_INT(((Number)(((int64_t)self->startingMeters + self->distanceHeight)) / 8));
	_loc4_ = ((((int64_t)500 - _loc3_) >= 500) ? (int32_t)(uint32_t)(((int64_t)500 - _loc3_)) : 500);
	if (((_loc2_ - self->lastTime) > _loc4_) && !(AS3_NN(player *, self->thePlayer)->dead)) {
		_loc12_ = AS3_INT(((Number)(BlocksGameScreen_randRange((BlocksGameScreen *)self, 0, 320)) / 16));
		self->lastTime = as3_getTimer();
		_loc13_ = crate_new(((Number)_loc12_ * 16), (AS3_NN(camera_block *, self->localCamera)->y - FlxG_height), AS3_NN(FlxGroup *, self->_objects)->members);
		if ((_loc3_ > 50) && ((int64_t)(AS3_UINT((self->startingMeters + ((Number)self->distanceHeight / 8)))) < (int64_t)100)) {
			AS3_NN(FlxPoint *, AS3_NN(crate *, _loc13_)->velocity)->y = 220;
		} else if ((_loc3_ > 100) && ((int64_t)(AS3_UINT((self->startingMeters + ((Number)self->distanceHeight / 8)))) < (int64_t)120)) {
			AS3_NN(FlxPoint *, AS3_NN(crate *, _loc13_)->velocity)->y = 230;
		} else if ((_loc3_ > 120) && ((int64_t)(AS3_UINT((self->startingMeters + ((Number)self->distanceHeight / 8)))) < (int64_t)150)) {
			AS3_NN(FlxPoint *, AS3_NN(crate *, _loc13_)->velocity)->y = 240;
		} else if (_loc3_ >= 150) {
			AS3_NN(FlxPoint *, AS3_NN(crate *, _loc13_)->velocity)->y = 250;
		}
		FlxGroup_add((FlxGroup *)self->_objects, (FlxObject *)_loc13_, false);
		if ((((_loc3_ >= 120) && (_loc12_ != 0)) && (_loc12_ != 1)) && (BlocksGameScreen_randRange((BlocksGameScreen *)self, 0, 2) == 1)) {
			_loc14_ = AS3_INT(((Number)(BlocksGameScreen_randRange((BlocksGameScreen *)self, 0, ((Number)_loc12_ * 16))) / 16));
			_loc15_ = crate_new(((Number)_loc14_ * 16), ((AS3_NN(camera_block *, self->localCamera)->y - FlxG_height) - 32), AS3_NN(FlxGroup *, self->_objects)->members);
			if ((_loc3_ > 50) && ((int64_t)(AS3_UINT((self->startingMeters + ((Number)self->distanceHeight / 8)))) < (int64_t)100)) {
				AS3_NN(FlxPoint *, AS3_NN(crate *, _loc15_)->velocity)->y = 220;
			} else if ((_loc3_ > 100) && ((int64_t)(AS3_UINT((self->startingMeters + ((Number)self->distanceHeight / 8)))) < (int64_t)120)) {
				AS3_NN(FlxPoint *, AS3_NN(crate *, _loc15_)->velocity)->y = 230;
			} else if ((_loc3_ > 120) && ((int64_t)(AS3_UINT((self->startingMeters + ((Number)self->distanceHeight / 8)))) < (int64_t)150)) {
				AS3_NN(FlxPoint *, AS3_NN(crate *, _loc15_)->velocity)->y = 250;
			} else if (_loc3_ >= 150) {
				AS3_NN(FlxPoint *, AS3_NN(crate *, _loc15_)->velocity)->y = 260;
			}
			FlxGroup_add((FlxGroup *)self->_objects, (FlxObject *)_loc15_, false);
		}
		if ((((_loc3_ >= 170) && (_loc12_ != 19)) && (_loc12_ != 20)) && (BlocksGameScreen_randRange((BlocksGameScreen *)self, 0, 2) == 1)) {
			_loc16_ = AS3_INT(((Number)(BlocksGameScreen_randRange((BlocksGameScreen *)self, ((Number)_loc12_ * 16), 320)) / 16));
			_loc17_ = crate_new(((Number)_loc14_ * 16), ((AS3_NN(camera_block *, self->localCamera)->y - FlxG_height) - 32), AS3_NN(FlxGroup *, self->_objects)->members);
			if ((_loc3_ > 50) && ((int64_t)(AS3_UINT((self->startingMeters + ((Number)self->distanceHeight / 8)))) < (int64_t)100)) {
				AS3_NN(FlxPoint *, AS3_NN(crate *, _loc17_)->velocity)->y = 220;
			} else if ((_loc3_ > 100) && ((int64_t)(AS3_UINT((self->startingMeters + ((Number)self->distanceHeight / 8)))) < (int64_t)120)) {
				AS3_NN(FlxPoint *, AS3_NN(crate *, _loc17_)->velocity)->y = 230;
			} else if ((_loc3_ > 120) && ((int64_t)(AS3_UINT((self->startingMeters + ((Number)self->distanceHeight / 8)))) < (int64_t)150)) {
				AS3_NN(FlxPoint *, AS3_NN(crate *, _loc17_)->velocity)->y = 250;
			} else if (_loc3_ >= 150) {
				AS3_NN(FlxPoint *, AS3_NN(crate *, _loc17_)->velocity)->y = 260;
			}
			FlxGroup_add((FlxGroup *)self->_objects, (FlxObject *)_loc17_, false);
		}
	}
	_loc5_ = 100;
	_loc6_ = 500;
	_loc7_ = 100;
	_loc8_ = 450;
	if (((HB_IS_GAME_BUTLER && !HB_KONG) && !(any_to_bool((*((HB_inited ? (void)0 : HB_static_init()), &HB_IS_VIRAL))))) && !HB_NEWGROUNDS) {
		if ((AS3_UINT((self->startingMeters + ((Number)self->distanceHeight / 8))) > _loc5_) && (AS3_UINT((self->startingMeters + ((Number)self->distanceHeight / 8))) < (_loc5_ + 10))) {
			dyn_callv_site(&_dx9, &BlocksGameScreen_class, self->HighScoreModule, "submitAchievement", 2, (Any[]){any_str("comethapi001"), any_str("Got To 100m")});
		} else if ((AS3_UINT((self->startingMeters + ((Number)self->distanceHeight / 8))) > _loc6_) && (AS3_UINT((self->startingMeters + ((Number)self->distanceHeight / 8))) < (_loc6_ + 10))) {
			dyn_callv_site(&_dx10, &BlocksGameScreen_class, self->HighScoreModule, "submitAchievement", 2, (Any[]){any_str("comethapi002"), any_str("Got To 500m")});
		}
	}
	if (HB_NEWGROUNDS) {
		if ((AS3_UINT((self->startingMeters + ((Number)self->distanceHeight / 8))) > _loc7_) && (AS3_UINT((self->startingMeters + ((Number)self->distanceHeight / 8))) < (_loc7_ + 10))) {
			if (!self->ng1) {
				FlxNG_unlockMedal((FlxNG *)FlxG_newgrounds, "Getting Warmed Up");
				self->ng1 = true;
			}
		} else if ((AS3_UINT((self->startingMeters + ((Number)self->distanceHeight / 8))) > _loc8_) && (AS3_UINT((self->startingMeters + ((Number)self->distanceHeight / 8))) < (_loc8_ + 10))) {
			if (!self->ng2) {
				FlxNG_unlockMedal((FlxNG *)FlxG_newgrounds, "Reach For The Sky");
				self->ng2 = true;
			}
		}
	}
	_loc9_ = (int32_t)(uint32_t)(((int64_t)FlxG_height - 95));
	_loc10_ = AS3_UINT(((-(AS3_NN(player *, self->thePlayer)->y)) + _loc9_));
	if ((_loc10_ > self->distanceHeight) && !(AS3_NN(player *, self->thePlayer)->dead)) {
		self->distanceHeight = _loc10_;
		_t6 = self->scoreBox, FlxText_set_text(_t6, (_t7 = AS3_CAT(as3_num_str(AS3_UINT((self->startingMeters + ((Number)self->distanceHeight / 8)))), "m")));
		_t8 = self->scoreBox2, FlxText_set_text(_t8, (_t9 = AS3_CAT(as3_num_str(AS3_UINT((self->startingMeters + ((Number)self->distanceHeight / 8)))), "m")));
	}
	if (AS3_NN(player *, self->thePlayer)->dead) {
	}
	_loc11_ = 0;
	if (_loc3_ < 50) {
		_loc11_ = AS3_INT(((Number)5000 / 16));
	} else if ((_loc3_ >= 50) && (_loc3_ < 100)) {
		_loc11_ = AS3_INT(((Number)4000 / 16));
	} else if ((_loc3_ >= 100) && (_loc3_ < 150)) {
		_loc11_ = AS3_INT(((Number)3750 / 16));
	} else if (_loc3_ >= 150) {
		_loc11_ = AS3_INT(((Number)3400 / 16));
	}
	if ((_loc2_ - self->lastScroll) > _loc11_) {
		self->lastScroll = _loc2_;
		_loc18_ = 1;
		if ((_loc3_ > 50) && (_loc3_ < 100)) {
			_loc18_ = AS3_INT(1.5);
		} else if ((_loc3_ > 100) && (_loc3_ < 150)) {
			_loc18_ = 2;
		} else if (_loc3_ > 150) {
			_loc18_ = AS3_INT(2.5);
		}
		AS3_NN(camera_block *, self->localCamera)->y -= _loc18_;
	}
	if ((AS3_NN(FlxPoint *, V_FlxObject_getScreenXY(self->thePlayer, NULL))->y > FlxG_height) && !(AS3_NN(player *, self->thePlayer)->dead)) {
		V_FlxObject_kill(self->thePlayer);
		BlocksGameScreen_showGameOver((BlocksGameScreen *)self);
	}
	if ((AS3_NN(player *, self->thePlayer)->y > ((int64_t)FlxG_height - 95)) && !(AS3_NN(player *, self->thePlayer)->dead)) {
		V_FlxObject_kill(self->thePlayer);
		self->distanceHeight = 0;
		_t10 = self->scoreBox, FlxText_set_text(_t10, (_t11 = AS3_CAT(as3_num_str(0), "m")));
		_t12 = self->scoreBox2, FlxText_set_text(_t12, (_t13 = AS3_CAT(as3_num_str(0), "m")));
		AS3_NN(player *, self->thePlayer)->y = (Number)(((int64_t)FlxG_height - 95));
		BlocksGameScreen_showGameOver((BlocksGameScreen *)self);
	}
}

Any BlocksGameScreen_generateRandomBlock(BlocksGameScreen *self)
{
	AS3_SELF(self);
	return ANY_UNDEF;
}

Any BlocksGameScreen_onClick(BlocksGameScreen *self, Any param1)
{
	AS3_SELF(self);
	return ANY_UNDEF;
}

Any BlocksGameScreen_submitComplete(BlocksGameScreen *self)
{
	AS3_SELF(self);
	return ANY_UNDEF;
}

bool BlocksGameScreen_inited;
void BlocksGameScreen_static_init(void)
{
	if (BlocksGameScreen_inited)
		return;
	BlocksGameScreen_inited = true;
	FlxState_static_init();
}
