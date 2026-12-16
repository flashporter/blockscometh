/* org/flixel/FlxU.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */
static As3DynSite _dx5; /* a dynamic access's site */
static As3DynSite _dx6; /* a dynamic access's site */
static As3DynSite _dx7; /* a dynamic access's site */
static As3DynSite _dx8; /* a dynamic access's site */

Number FlxU__originalSeed = NAN;
FlxQuadTree *FlxU_quadTree;
Number FlxU__seed = NAN;
FlxRect *FlxU_quadTreeBounds;
Number FlxU_roundingError = NAN;
uint32_t FlxU_quadTreeDivisions = 3;

const As3Class FlxU_class = {
	"FlxU", NULL, (void *(*)(void))FlxU_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
};

FlxU *FlxU_new(void)
{
	if (!FlxU_inited)
		FlxU_static_init();
	FlxU *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxU_class;
	FlxU_ctor(self);
	return self;
}

void FlxU_ctor(FlxU *self)
{
	/* super() */ (void)0;
}

Number FlxU_random(bool param1)
{
	Number _loc2_ = NAN;
	_loc2_ = NAN;
	if (param1 && !(isnan((Number)FlxU__seed))) {
		_loc2_ = FlxU_randomize(FlxU__seed);
		FlxU__seed = FlxU_mutate(FlxU__seed, _loc2_);
		return _loc2_;
	}
	return Math_random();
	return NAN;
}

Number FlxU_mutate(Number param1, Number param2)
{
	param1 += param2;
	if (param1 > 1) {
		param1 -= AS3_INT(param1);
	}
	return param1;
	return NAN;
}

bool FlxU_overlap(FlxObject *param1, FlxObject *param2, Any param3)
{
	if ((((param1 == NULL) || !(AS3_NN(FlxObject *, param1)->exists)) || (param2 == NULL)) || !(AS3_NN(FlxObject *, param2)->exists)) {
		return false;
	}
	FlxU_quadTree = FlxQuadTree_new(AS3_NN(FlxRect *, FlxU_quadTreeBounds)->x, AS3_NN(FlxRect *, FlxU_quadTreeBounds)->y, AS3_NN(FlxRect *, FlxU_quadTreeBounds)->width, AS3_NN(FlxRect *, FlxU_quadTreeBounds)->height, NULL);
	FlxQuadTree_add((FlxQuadTree *)FlxU_quadTree, param1, FlxQuadTree_A_LIST);
	if (param1 == param2) {
		return FlxQuadTree_overlap((FlxQuadTree *)FlxU_quadTree, false, param3);
	}
	FlxQuadTree_add((FlxQuadTree *)FlxU_quadTree, param2, FlxQuadTree_B_LIST);
	return FlxQuadTree_overlap((FlxQuadTree *)FlxU_quadTree, true, param3);
	return false;
}

void FlxU_openURL(const char *param1)
{
	URLRequest *_t1;
	_t1 = URLRequest_new(param1), pkgfn_navigateToURL_call(_t1, "_blank");
}

uint32_t FlxU_endProfile(uint32_t param1, const char *param2, bool param3)
{
	uint32_t _loc4_ = 0;
	_loc4_ = AS3_UINT(as3_getTimer());
	if (param3) {
		FlxG_log(any_str(AS3_CAT(param2, ": ", as3_num_str(((Number)(((int64_t)_loc4_ - param1)) / 1000)), "s")));
	}
	return _loc4_;
	return 0;
}

const void *FlxU_getClass(const char *param1)
{
	Any _t1;
	return ((_t1 = any_classref(as3_getDefinitionByName(param1))), _t1.tag == ANY_T_CLASS ? any_to_classref(_t1) : NULL);
	return NULL;
}

Number FlxU_floor(Number param1)
{
	Number _loc2_ = NAN;
	_loc2_ = AS3_INT(param1);
	return ((param1 > 0) ? _loc2_ : (((_loc2_ != param1) ? (_loc2_ - 1) : _loc2_)));
	return NAN;
}

bool FlxU_solveYCollision(FlxObject *param1, FlxObject *param2)
{
	Number _loc5_ = NAN;
	bool _loc7_ = false;
	uint32_t _loc14_ = 0;
	uint32_t _loc15_ = 0;
	Number _loc22_ = NAN;
	Number _loc23_ = NAN;
	Number _loc24_ = NAN;
	Number _loc25_ = NAN;
	Number _loc26_ = NAN;
	Number _loc27_ = NAN;
	Number _loc28_ = NAN;
	Number _loc29_ = NAN;
	Number _loc3_ = NAN;
	Number _loc4_ = NAN;
	bool _loc6_ = false;
	bool _loc8_ = false;
	bool _loc9_ = false;
	bool _loc10_ = false;
	bool _loc11_ = false;
	bool _loc12_ = false;
	bool _loc13_ = false;
	FlxRect *_loc16_ = NULL;
	FlxRect *_loc17_ = NULL;
	As3List *_loc18_ = NULL;
	As3List *_loc19_ = NULL;
	uint32_t _loc20_ = 0;
	uint32_t _loc21_ = 0;
	_loc5_ = NAN;
	_loc7_ = false;
	_loc14_ = 0;
	_loc15_ = 0;
	_loc22_ = NAN;
	_loc23_ = NAN;
	_loc24_ = NAN;
	_loc25_ = NAN;
	_loc26_ = NAN;
	_loc27_ = NAN;
	_loc28_ = NAN;
	_loc29_ = NAN;
	_loc3_ = AS3_NN(FlxPoint *, AS3_NN(FlxObject *, param1)->colVector)->y;
	_loc4_ = AS3_NN(FlxPoint *, AS3_NN(FlxObject *, param2)->colVector)->y;
	if (_loc3_ == _loc4_) {
		return false;
	}
	FlxObject_preCollide((FlxObject *)param1, param2);
	FlxObject_preCollide((FlxObject *)param2, param1);
	_loc6_ = false;
	_loc8_ = (_loc3_ == 0);
	_loc9_ = (_loc3_ < 0);
	_loc10_ = (_loc3_ > 0);
	_loc11_ = (_loc4_ == 0);
	_loc12_ = (_loc4_ < 0);
	_loc13_ = (_loc4_ > 0);
	_loc16_ = AS3_NN(FlxObject *, param1)->colHullY;
	_loc17_ = AS3_NN(FlxObject *, param2)->colHullY;
	_loc18_ = AS3_NN(FlxObject *, param1)->colOffsets;
	_loc19_ = AS3_NN(FlxObject *, param2)->colOffsets;
	_loc20_ = AS3_NN(As3List *, _loc18_)->length;
	_loc21_ = AS3_NN(As3List *, _loc19_)->length;
	_loc7_ = (((((_loc8_ && _loc12_) || (_loc10_ && _loc11_)) || (_loc10_ && _loc12_)) || ((_loc9_ && _loc12_) && ((((_loc3_ > 0) ? _loc3_ : (-_loc3_))) < (((_loc4_ > 0) ? _loc4_ : (-_loc4_)))))) || ((_loc10_ && _loc13_) && ((((_loc3_ > 0) ? _loc3_ : (-_loc3_))) > (((_loc4_ > 0) ? _loc4_ : (-_loc4_))))));
	if (_loc7_ ? (!(AS3_NN(FlxObject *, param1)->collideBottom) || !(AS3_NN(FlxObject *, param2)->collideTop)) : (!(AS3_NN(FlxObject *, param1)->collideTop) || !(AS3_NN(FlxObject *, param2)->collideBottom))) {
		return false;
	}
	_loc14_ = 0;
	while (_loc14_ < _loc20_) {
		_loc22_ = any_to_num(dyn_get_site(&_dx1, NULL, List_get(_loc18_, (int32_t)(_loc14_)), "x"));
		_loc23_ = any_to_num(dyn_get_site(&_dx2, NULL, List_get(_loc18_, (int32_t)(_loc14_)), "y"));
		AS3_NN(FlxRect *, _loc16_)->x += _loc22_;
		AS3_NN(FlxRect *, _loc16_)->y += _loc23_;
		_loc15_ = 0;
		while (_loc15_ < _loc21_) {
			_loc24_ = any_to_num(dyn_get_site(&_dx3, NULL, List_get(_loc19_, (int32_t)(_loc15_)), "x"));
			_loc25_ = any_to_num(dyn_get_site(&_dx4, NULL, List_get(_loc19_, (int32_t)(_loc15_)), "y"));
			AS3_NN(FlxRect *, _loc17_)->x += _loc24_;
			AS3_NN(FlxRect *, _loc17_)->y += _loc25_;
			if (((((AS3_NN(FlxRect *, _loc16_)->x + AS3_NN(FlxRect *, _loc16_)->width) < (AS3_NN(FlxRect *, _loc17_)->x + FlxU_roundingError)) || ((AS3_NN(FlxRect *, _loc16_)->x + FlxU_roundingError) > (AS3_NN(FlxRect *, _loc17_)->x + AS3_NN(FlxRect *, _loc17_)->width))) || ((AS3_NN(FlxRect *, _loc16_)->y + AS3_NN(FlxRect *, _loc16_)->height) < (AS3_NN(FlxRect *, _loc17_)->y + FlxU_roundingError))) || ((AS3_NN(FlxRect *, _loc16_)->y + FlxU_roundingError) > (AS3_NN(FlxRect *, _loc17_)->y + AS3_NN(FlxRect *, _loc17_)->height))) {
				AS3_NN(FlxRect *, _loc17_)->x -= _loc24_;
				AS3_NN(FlxRect *, _loc17_)->y -= _loc25_;
			} else {
				if (_loc7_) {
					if (_loc9_) {
						_loc26_ = (AS3_NN(FlxRect *, _loc16_)->y + AS3_NN(FlxRect *, AS3_NN(FlxObject *, param1)->colHullX)->height);
					} else {
						_loc26_ = (AS3_NN(FlxRect *, _loc16_)->y + AS3_NN(FlxRect *, _loc16_)->height);
					}
					if (_loc12_) {
						_loc27_ = AS3_NN(FlxRect *, _loc17_)->y;
					} else {
						_loc27_ = ((AS3_NN(FlxRect *, _loc17_)->y + AS3_NN(FlxRect *, _loc17_)->height) - AS3_NN(FlxRect *, AS3_NN(FlxObject *, param2)->colHullX)->height);
					}
				} else {
					if (_loc12_) {
						_loc26_ = ((-(AS3_NN(FlxRect *, _loc17_)->y)) - AS3_NN(FlxRect *, AS3_NN(FlxObject *, param2)->colHullX)->height);
					} else {
						_loc26_ = ((-(AS3_NN(FlxRect *, _loc17_)->y)) - AS3_NN(FlxRect *, _loc17_)->height);
					}
					if (_loc9_) {
						_loc27_ = (-(AS3_NN(FlxRect *, _loc16_)->y));
					} else {
						_loc27_ = (((-(AS3_NN(FlxRect *, _loc16_)->y)) - AS3_NN(FlxRect *, _loc16_)->height) + AS3_NN(FlxRect *, AS3_NN(FlxObject *, param1)->colHullX)->height);
					}
				}
				_loc5_ = (_loc26_ - _loc27_);
				if (((_loc5_ == 0) || (!(FlxObject_get_fixed(param1)) && ((((_loc5_ > 0) ? _loc5_ : (-_loc5_))) > (AS3_NN(FlxRect *, _loc16_)->height * 0.8)))) || (!(FlxObject_get_fixed(param2)) && ((((_loc5_ > 0) ? _loc5_ : (-_loc5_))) > (AS3_NN(FlxRect *, _loc17_)->height * 0.8)))) {
					AS3_NN(FlxRect *, _loc17_)->x -= _loc24_;
					AS3_NN(FlxRect *, _loc17_)->y -= _loc25_;
				} else {
					_loc6_ = true;
					_loc28_ = AS3_NN(FlxPoint *, AS3_NN(FlxObject *, param2)->velocity)->y;
					_loc29_ = AS3_NN(FlxPoint *, AS3_NN(FlxObject *, param1)->velocity)->y;
					if (!(FlxObject_get_fixed(param1)) && FlxObject_get_fixed(param2)) {
						if (AS3_NN(FlxObject *, param1)->_group) {
							V_FlxObject_reset(param1, AS3_NN(FlxObject *, param1)->x, (AS3_NN(FlxObject *, param1)->y - _loc5_));
						} else {
							AS3_NN(FlxObject *, param1)->y -= _loc5_;
						}
					} else if (FlxObject_get_fixed(param1) && !(FlxObject_get_fixed(param2))) {
						if (AS3_NN(FlxObject *, param2)->_group) {
							V_FlxObject_reset(param2, AS3_NN(FlxObject *, param2)->x, (AS3_NN(FlxObject *, param2)->y + _loc5_));
						} else {
							AS3_NN(FlxObject *, param2)->y += _loc5_;
						}
					} else if (!(FlxObject_get_fixed(param1)) && !(FlxObject_get_fixed(param2))) {
						_loc5_ /= 2;
						if (AS3_NN(FlxObject *, param1)->_group) {
							V_FlxObject_reset(param1, AS3_NN(FlxObject *, param1)->x, (AS3_NN(FlxObject *, param1)->y - _loc5_));
						} else {
							AS3_NN(FlxObject *, param1)->y -= _loc5_;
						}
						if (AS3_NN(FlxObject *, param2)->_group) {
							V_FlxObject_reset(param2, AS3_NN(FlxObject *, param2)->x, (AS3_NN(FlxObject *, param2)->y + _loc5_));
						} else {
							AS3_NN(FlxObject *, param2)->y += _loc5_;
						}
						_loc28_ /= 2;
						_loc29_ /= 2;
					}
					if (_loc7_) {
						V_FlxObject_hitBottom(param1, param2, _loc28_);
						V_FlxObject_hitTop(param2, param1, _loc29_);
					} else {
						V_FlxObject_hitTop(param1, param2, _loc28_);
						V_FlxObject_hitBottom(param2, param1, _loc29_);
					}
					if (!(FlxObject_get_fixed(param1)) && (_loc5_ != 0)) {
						if (_loc7_) {
							AS3_NN(FlxRect *, _loc16_)->y -= _loc5_;
							if (FlxObject_get_fixed(param2) && AS3_NN(FlxObject *, param2)->moves) {
								_loc28_ = AS3_NN(FlxPoint *, AS3_NN(FlxObject *, param2)->colVector)->x;
								AS3_NN(FlxObject *, param1)->x += _loc28_;
								AS3_NN(FlxRect *, _loc16_)->x += _loc28_;
								AS3_NN(FlxRect *, AS3_NN(FlxObject *, param1)->colHullX)->x += _loc28_;
							}
						} else {
							AS3_NN(FlxRect *, _loc16_)->y -= _loc5_;
							AS3_NN(FlxRect *, _loc16_)->height += _loc5_;
						}
					}
					if (!(FlxObject_get_fixed(param2)) && (_loc5_ != 0)) {
						if (_loc7_) {
							AS3_NN(FlxRect *, _loc17_)->y += _loc5_;
							AS3_NN(FlxRect *, _loc17_)->height -= _loc5_;
						} else {
							AS3_NN(FlxRect *, _loc17_)->height += _loc5_;
							if (FlxObject_get_fixed(param1) && AS3_NN(FlxObject *, param1)->moves) {
								_loc29_ = AS3_NN(FlxPoint *, AS3_NN(FlxObject *, param1)->colVector)->x;
								AS3_NN(FlxObject *, param2)->x += _loc29_;
								AS3_NN(FlxRect *, _loc17_)->x += _loc29_;
								AS3_NN(FlxRect *, AS3_NN(FlxObject *, param2)->colHullX)->x += _loc29_;
							}
						}
					}
					AS3_NN(FlxRect *, _loc17_)->x -= _loc24_;
					AS3_NN(FlxRect *, _loc17_)->y -= _loc25_;
				}
			}
			_loc15_++;
		}
		AS3_NN(FlxRect *, _loc16_)->x -= _loc22_;
		AS3_NN(FlxRect *, _loc16_)->y -= _loc23_;
		_loc14_++;
	}
	return _loc6_;
	return false;
}

Number FlxU_ceil(Number param1)
{
	Number _loc2_ = NAN;
	_loc2_ = AS3_INT(param1);
	return ((param1 > 0) ? (((_loc2_ != param1) ? (_loc2_ + 1) : _loc2_)) : _loc2_);
	return NAN;
}

Number FlxU_getAngle(Number param1, Number param2)
{
	return ((Number)(Math_atan2(param2, param1) * 180) / Math_PI);
	return NAN;
}

void FlxU_setWorldBounds(Number param1, Number param2, Number param3, Number param4, uint32_t param5)
{
	if (FlxU_quadTreeBounds == NULL) {
		FlxU_quadTreeBounds = FlxRect_new(0, 0, 0, 0);
	}
	AS3_NN(FlxRect *, FlxU_quadTreeBounds)->x = param1;
	AS3_NN(FlxRect *, FlxU_quadTreeBounds)->y = param2;
	if (param3 > 0) {
		AS3_NN(FlxRect *, FlxU_quadTreeBounds)->width = param3;
	}
	if (param4 > 0) {
		AS3_NN(FlxRect *, FlxU_quadTreeBounds)->height = param4;
	}
	if ((int64_t)param5 > (int64_t)0) {
		FlxU_quadTreeDivisions = param5;
	}
}

uint32_t FlxU_startProfile(void)
{
	return AS3_UINT(as3_getTimer());
	return 0;
}

void FlxU_set_seed(Number param1)
{
	FlxU__seed = param1;
	FlxU__originalSeed = FlxU__seed;
}

const char *FlxU_getClassName(Any param1, bool param2)
{
	const char *_loc3_ = NULL;
	_loc3_ = any_className(param1);
	_loc3_ = as3_str_replace(AS3_NN(const char *, _loc3_), any_str("::"), any_str("."));
	if (param2) {
		_loc3_ = as3_str_substr(AS3_NN(const char *, _loc3_), (Number)(((int64_t)(as3_str_lastIndexOf(AS3_NN(const char *, _loc3_), ".", 0x7fffffff)) + 1)), 0x7fffffff);
	}
	return _loc3_;
	return NULL;
}

Number FlxU_randomize(Number param1)
{
	return ((Number)(as3_mod(((Number)69621 * (AS3_INT((param1 * 2147483647)))), 2147483647)) / 2147483647);
	return NAN;
}

Number FlxU_abs(Number param1)
{
	return ((param1 > 0) ? param1 : (-param1));
	return NAN;
}

FlxPoint *FlxU_rotatePoint(Number param1, Number param2, Number param3, Number param4, Number param5, FlxPoint *param6)
{
	Number _loc7_ = NAN;
	Number _loc8_ = NAN;
	Number _loc9_ = NAN;
	FlxPoint *_t1;
	Number _t2;
	Number _t3;
	FlxPoint *_t4;
	Number _t5;
	Number _t6;
	if (param6 == NULL) {
		param6 = FlxPoint_new(0, 0);
	}
	_loc7_ = (((Number)(-param5) / 180) * Math_PI);
	_loc8_ = (param1 - param3);
	_loc9_ = (param4 - param2);
	_t1 = param6, AS3_NN(FlxPoint *, _t1)->x = (_t3 = (_t2 = param3, (_t2 + (cos(_loc7_) * _loc8_))), (_t3 - (sin(_loc7_) * _loc9_)));
	_t4 = param6, AS3_NN(FlxPoint *, _t4)->y = (_t5 = param4, (_t5 - ((_t6 = (sin(_loc7_) * _loc8_), (_t6 + (cos(_loc7_) * _loc9_))))));
	return param6;
	return NULL;
}

Number FlxU_get_seed(void)
{
	return FlxU__originalSeed;
	return NAN;
}

bool FlxU_solveXCollision(FlxObject *param1, FlxObject *param2)
{
	bool _loc5_ = false;
	bool _loc6_ = false;
	Number _loc7_ = NAN;
	bool _loc9_ = false;
	uint32_t _loc16_ = 0;
	uint32_t _loc17_ = 0;
	FlxRect *_loc19_ = NULL;
	Number _loc24_ = NAN;
	Number _loc25_ = NAN;
	Number _loc26_ = NAN;
	Number _loc27_ = NAN;
	Number _loc28_ = NAN;
	Number _loc29_ = NAN;
	Number _loc30_ = NAN;
	Number _loc31_ = NAN;
	Number _loc3_ = NAN;
	Number _loc4_ = NAN;
	bool _loc8_ = false;
	bool _loc10_ = false;
	bool _loc11_ = false;
	bool _loc12_ = false;
	bool _loc13_ = false;
	bool _loc14_ = false;
	bool _loc15_ = false;
	FlxRect *_loc18_ = NULL;
	As3List *_loc20_ = NULL;
	As3List *_loc21_ = NULL;
	uint32_t _loc22_ = 0;
	uint32_t _loc23_ = 0;
	_loc5_ = false;
	_loc6_ = false;
	_loc7_ = NAN;
	_loc9_ = false;
	_loc16_ = 0;
	_loc17_ = 0;
	_loc19_ = NULL;
	_loc24_ = NAN;
	_loc25_ = NAN;
	_loc26_ = NAN;
	_loc27_ = NAN;
	_loc28_ = NAN;
	_loc29_ = NAN;
	_loc30_ = NAN;
	_loc31_ = NAN;
	_loc3_ = AS3_NN(FlxPoint *, AS3_NN(FlxObject *, param1)->colVector)->x;
	_loc4_ = AS3_NN(FlxPoint *, AS3_NN(FlxObject *, param2)->colVector)->x;
	if (_loc3_ == _loc4_) {
		return false;
	}
	FlxObject_preCollide((FlxObject *)param1, param2);
	FlxObject_preCollide((FlxObject *)param2, param1);
	_loc8_ = false;
	_loc10_ = (_loc3_ == 0);
	_loc11_ = (_loc3_ < 0);
	_loc12_ = (_loc3_ > 0);
	_loc13_ = (_loc4_ == 0);
	_loc14_ = (_loc4_ < 0);
	_loc15_ = (_loc4_ > 0);
	_loc18_ = AS3_NN(FlxObject *, param1)->colHullX;
	_loc19_ = AS3_NN(FlxObject *, param2)->colHullX;
	_loc20_ = AS3_NN(FlxObject *, param1)->colOffsets;
	_loc21_ = AS3_NN(FlxObject *, param2)->colOffsets;
	_loc22_ = AS3_NN(As3List *, _loc20_)->length;
	_loc23_ = AS3_NN(As3List *, _loc21_)->length;
	_loc9_ = (((((_loc10_ && _loc14_) || (_loc12_ && _loc13_)) || (_loc12_ && _loc14_)) || ((_loc11_ && _loc14_) && ((((_loc3_ > 0) ? _loc3_ : (-_loc3_))) < (((_loc4_ > 0) ? _loc4_ : (-_loc4_)))))) || ((_loc12_ && _loc15_) && ((((_loc3_ > 0) ? _loc3_ : (-_loc3_))) > (((_loc4_ > 0) ? _loc4_ : (-_loc4_))))));
	if (_loc9_ ? (!(AS3_NN(FlxObject *, param1)->collideRight) || !(AS3_NN(FlxObject *, param2)->collideLeft)) : (!(AS3_NN(FlxObject *, param1)->collideLeft) || !(AS3_NN(FlxObject *, param2)->collideRight))) {
		return false;
	}
	_loc16_ = 0;
	while (_loc16_ < _loc22_) {
		_loc24_ = any_to_num(dyn_get_site(&_dx5, NULL, List_get(_loc20_, (int32_t)(_loc16_)), "x"));
		_loc25_ = any_to_num(dyn_get_site(&_dx6, NULL, List_get(_loc20_, (int32_t)(_loc16_)), "y"));
		AS3_NN(FlxRect *, _loc18_)->x += _loc24_;
		AS3_NN(FlxRect *, _loc18_)->y += _loc25_;
		_loc17_ = 0;
		while (_loc17_ < _loc23_) {
			_loc26_ = any_to_num(dyn_get_site(&_dx7, NULL, List_get(_loc21_, (int32_t)(_loc17_)), "x"));
			_loc27_ = any_to_num(dyn_get_site(&_dx8, NULL, List_get(_loc21_, (int32_t)(_loc17_)), "y"));
			AS3_NN(FlxRect *, _loc19_)->x += _loc26_;
			AS3_NN(FlxRect *, _loc19_)->y += _loc27_;
			if (((((AS3_NN(FlxRect *, _loc18_)->x + AS3_NN(FlxRect *, _loc18_)->width) < (AS3_NN(FlxRect *, _loc19_)->x + FlxU_roundingError)) || ((AS3_NN(FlxRect *, _loc18_)->x + FlxU_roundingError) > (AS3_NN(FlxRect *, _loc19_)->x + AS3_NN(FlxRect *, _loc19_)->width))) || ((AS3_NN(FlxRect *, _loc18_)->y + AS3_NN(FlxRect *, _loc18_)->height) < (AS3_NN(FlxRect *, _loc19_)->y + FlxU_roundingError))) || ((AS3_NN(FlxRect *, _loc18_)->y + FlxU_roundingError) > (AS3_NN(FlxRect *, _loc19_)->y + AS3_NN(FlxRect *, _loc19_)->height))) {
				AS3_NN(FlxRect *, _loc19_)->x -= _loc26_;
				AS3_NN(FlxRect *, _loc19_)->y -= _loc27_;
			} else {
				if (_loc9_) {
					if (_loc11_) {
						_loc28_ = (AS3_NN(FlxRect *, _loc18_)->x + AS3_NN(FlxRect *, AS3_NN(FlxObject *, param1)->colHullY)->width);
					} else {
						_loc28_ = (AS3_NN(FlxRect *, _loc18_)->x + AS3_NN(FlxRect *, _loc18_)->width);
					}
					if (_loc14_) {
						_loc29_ = AS3_NN(FlxRect *, _loc19_)->x;
					} else {
						_loc29_ = ((AS3_NN(FlxRect *, _loc19_)->x + AS3_NN(FlxRect *, _loc19_)->width) - AS3_NN(FlxRect *, AS3_NN(FlxObject *, param2)->colHullY)->width);
					}
				} else {
					if (_loc14_) {
						_loc28_ = ((-(AS3_NN(FlxRect *, _loc19_)->x)) - AS3_NN(FlxRect *, AS3_NN(FlxObject *, param2)->colHullY)->width);
					} else {
						_loc28_ = ((-(AS3_NN(FlxRect *, _loc19_)->x)) - AS3_NN(FlxRect *, _loc19_)->width);
					}
					if (_loc11_) {
						_loc29_ = (-(AS3_NN(FlxRect *, _loc18_)->x));
					} else {
						_loc29_ = (((-(AS3_NN(FlxRect *, _loc18_)->x)) - AS3_NN(FlxRect *, _loc18_)->width) + AS3_NN(FlxRect *, AS3_NN(FlxObject *, param1)->colHullY)->width);
					}
				}
				_loc7_ = (_loc28_ - _loc29_);
				if (((_loc7_ == 0) || (!(FlxObject_get_fixed(param1)) && ((((_loc7_ > 0) ? _loc7_ : (-_loc7_))) > (AS3_NN(FlxRect *, _loc18_)->width * 0.8)))) || (!(FlxObject_get_fixed(param2)) && ((((_loc7_ > 0) ? _loc7_ : (-_loc7_))) > (AS3_NN(FlxRect *, _loc19_)->width * 0.8)))) {
					AS3_NN(FlxRect *, _loc19_)->x -= _loc26_;
					AS3_NN(FlxRect *, _loc19_)->y -= _loc27_;
				} else {
					_loc8_ = true;
					_loc30_ = AS3_NN(FlxPoint *, AS3_NN(FlxObject *, param2)->velocity)->x;
					_loc31_ = AS3_NN(FlxPoint *, AS3_NN(FlxObject *, param1)->velocity)->x;
					if (!(FlxObject_get_fixed(param1)) && FlxObject_get_fixed(param2)) {
						if (AS3_NN(FlxObject *, param1)->_group) {
							V_FlxObject_reset(param1, (AS3_NN(FlxObject *, param1)->x - _loc7_), AS3_NN(FlxObject *, param1)->y);
						} else {
							AS3_NN(FlxObject *, param1)->x -= _loc7_;
						}
					} else if (FlxObject_get_fixed(param1) && !(FlxObject_get_fixed(param2))) {
						if (AS3_NN(FlxObject *, param2)->_group) {
							V_FlxObject_reset(param2, (AS3_NN(FlxObject *, param2)->x + _loc7_), AS3_NN(FlxObject *, param2)->y);
						} else {
							AS3_NN(FlxObject *, param2)->x += _loc7_;
						}
					} else if (!(FlxObject_get_fixed(param1)) && !(FlxObject_get_fixed(param2))) {
						_loc7_ /= 2;
						if (AS3_NN(FlxObject *, param1)->_group) {
							V_FlxObject_reset(param1, (AS3_NN(FlxObject *, param1)->x - _loc7_), AS3_NN(FlxObject *, param1)->y);
						} else {
							AS3_NN(FlxObject *, param1)->x -= _loc7_;
						}
						if (AS3_NN(FlxObject *, param2)->_group) {
							V_FlxObject_reset(param2, (AS3_NN(FlxObject *, param2)->x + _loc7_), AS3_NN(FlxObject *, param2)->y);
						} else {
							AS3_NN(FlxObject *, param2)->x += _loc7_;
						}
						_loc30_ /= 2;
						_loc31_ /= 2;
					}
					if (_loc9_) {
						V_FlxObject_hitRight(param1, param2, _loc30_);
						V_FlxObject_hitLeft(param2, param1, _loc31_);
					} else {
						V_FlxObject_hitLeft(param1, param2, _loc30_);
						V_FlxObject_hitRight(param2, param1, _loc31_);
					}
					if (!(FlxObject_get_fixed(param1)) && (_loc7_ != 0)) {
						if (_loc9_) {
							AS3_NN(FlxRect *, _loc18_)->width -= _loc7_;
						} else {
							AS3_NN(FlxRect *, _loc18_)->x -= _loc7_;
							AS3_NN(FlxRect *, _loc18_)->width += _loc7_;
						}
						AS3_NN(FlxRect *, AS3_NN(FlxObject *, param1)->colHullY)->x -= _loc7_;
					}
					if (!(FlxObject_get_fixed(param2)) && (_loc7_ != 0)) {
						if (_loc9_) {
							AS3_NN(FlxRect *, _loc19_)->x += _loc7_;
							AS3_NN(FlxRect *, _loc19_)->width -= _loc7_;
						} else {
							AS3_NN(FlxRect *, _loc19_)->width += _loc7_;
						}
						AS3_NN(FlxRect *, AS3_NN(FlxObject *, param2)->colHullY)->x += _loc7_;
					}
					AS3_NN(FlxRect *, _loc19_)->x -= _loc26_;
					AS3_NN(FlxRect *, _loc19_)->y -= _loc27_;
				}
			}
			_loc17_++;
		}
		AS3_NN(FlxRect *, _loc18_)->x -= _loc24_;
		AS3_NN(FlxRect *, _loc18_)->y -= _loc25_;
		_loc16_++;
	}
	return _loc8_;
	return false;
}

Number FlxU_computeVelocity(Number param1, Number param2, Number param3, Number param4)
{
	Number _loc5_ = NAN;
	_loc5_ = NAN;
	if (param2 != 0) {
		param1 += (param2 * FlxG_elapsed);
	} else if (param3 != 0) {
		_loc5_ = (param3 * FlxG_elapsed);
		if ((param1 - _loc5_) > 0) {
			param1 -= _loc5_;
		} else if ((param1 + _loc5_) < 0) {
			param1 += _loc5_;
		} else {
			param1 = 0;
		}
	}
	if ((param1 != 0) && (param4 != 10000)) {
		if (param1 > param4) {
			param1 = param4;
		} else if (param1 < (-param4)) {
			param1 = (-param4);
		}
	}
	return param1;
	return NAN;
}

bool FlxU_collide(FlxObject *param1, FlxObject *param2)
{
	bool _loc3_ = false;
	bool _loc4_ = false;
	bool _loc5_ = false;
	if ((((param1 == NULL) || !(AS3_NN(FlxObject *, param1)->exists)) || (param2 == NULL)) || !(AS3_NN(FlxObject *, param2)->exists)) {
		return false;
	}
	FlxU_quadTree = FlxQuadTree_new(AS3_NN(FlxRect *, FlxU_quadTreeBounds)->x, AS3_NN(FlxRect *, FlxU_quadTreeBounds)->y, AS3_NN(FlxRect *, FlxU_quadTreeBounds)->width, AS3_NN(FlxRect *, FlxU_quadTreeBounds)->height, NULL);
	FlxQuadTree_add((FlxQuadTree *)FlxU_quadTree, param1, FlxQuadTree_A_LIST);
	_loc3_ = (param1 == param2);
	if (!_loc3_) {
		FlxQuadTree_add((FlxQuadTree *)FlxU_quadTree, param2, FlxQuadTree_B_LIST);
	}
	_loc4_ = FlxQuadTree_overlap((FlxQuadTree *)FlxU_quadTree, !_loc3_, any_fn(NULL, (void *)FlxU_solveXCollision));
	_loc5_ = FlxQuadTree_overlap((FlxQuadTree *)FlxU_quadTree, !_loc3_, any_fn(NULL, (void *)FlxU_solveYCollision));
	return (_loc4_ || _loc5_);
	return false;
}

bool FlxU_inited;
void FlxU_static_init(void)
{
	if (FlxU_inited)
		return;
	FlxU_inited = true;
	FlxU_roundingError = 1e-7;
}
