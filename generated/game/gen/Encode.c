/* SWFStats/Encode.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

As3List *Encode_crcTable;
const char *Encode_BASE64_CHARS = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/=";
bool Encode_crcTableComputed = false;
const char *Encode_hex_chr = "0123456789abcdef";

const As3Class Encode_class = {
	"Encode", NULL, (void *(*)(void))Encode_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
};

Encode *Encode_new(void)
{
	Encode *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Encode_class;
	Encode_ctor(self);
	return self;
}

void Encode_ctor(Encode *self)
{
	/* super() */ (void)0;
}

Number Encode_ff(Number param1, Number param2, Number param3, Number param4, Number param5, Number param6, Number param7)
{
	Number _t1;
	Number _t2;
	return (_t2 = (_t1 = Encode_bitAND(param2, param3), Encode_bitOR(_t1, Encode_bitAND((~(AS3_INT(param2))), param4))), Encode_cmn(_t2, param1, param2, param5, param6, param7));
	return NAN;
}

Number Encode_hh(Number param1, Number param2, Number param3, Number param4, Number param5, Number param6, Number param7)
{
	Number _t1;
	Number _t2;
	return (_t2 = (_t1 = Encode_bitXOR(param2, param3), Encode_bitXOR(_t1, param4)), Encode_cmn(_t2, param1, param2, param5, param6, param7));
	return NAN;
}

Number Encode_cmn(Number param1, Number param2, Number param3, Number param4, Number param5, Number param6)
{
	Number _t1;
	Number _t2;
	Number _t3;
	return (_t3 = (_t2 = (_t1 = Encode_addme(param2, param1), Encode_addme(_t1, Encode_addme(param4, param6))), Encode_rol(_t2, param5)), Encode_addme(_t3, param3));
	return NAN;
}

Number Encode_gg(Number param1, Number param2, Number param3, Number param4, Number param5, Number param6, Number param7)
{
	Number _t1;
	Number _t2;
	return (_t2 = (_t1 = Encode_bitAND(param2, param4), Encode_bitOR(_t1, Encode_bitAND(param3, (~(AS3_INT(param4)))))), Encode_cmn(_t2, param1, param2, param5, param6, param7));
	return NAN;
}

Number Encode_bitAND(Number param1, Number param2)
{
	Number _loc3_ = NAN;
	Number _loc4_ = NAN;
	_loc3_ = ((AS3_INT(param1) & 1) & ((AS3_INT(param2) & 1)));
	_loc4_ = ((int32_t)(AS3_SHR(AS3_INT(param1), 1)) & (int32_t)(AS3_SHR(AS3_INT(param2), 1)));
	return (((int32_t)((uint32_t)(AS3_INT(_loc4_)) << (1 & 31))) | AS3_INT(_loc3_));
	return NAN;
}

void Encode_writeChunk(As3Bytes *param1, uint32_t param2, As3Bytes *param3)
{
	uint32_t _loc8_ = 0;
	uint32_t _loc9_ = 0;
	uint32_t _loc10_ = 0;
	uint32_t _loc4_ = 0;
	uint32_t _loc5_ = 0;
	uint32_t _loc6_ = 0;
	int32_t _loc7_ = 0;
	uint32_t _t1;
	As3List *_t2;
	uint32_t _t3;
	int32_t _t4;
	int32_t _t5;
	uint32_t _t6;
	_loc8_ = 0;
	_loc9_ = 0;
	_loc10_ = 0;
	if (!Encode_crcTableComputed) {
		Encode_crcTableComputed = true;
		Encode_crcTable = List_new();
		_loc9_ = 0;
		while ((int64_t)_loc9_ < (int64_t)256) {
			_loc8_ = _loc9_;
			_loc10_ = 0;
			while ((int64_t)_loc10_ < (int64_t)8) {
				if (((int32_t)(_loc8_) & 1) != 0) {
					_loc8_ = AS3_UINT((_t1 = 3988292384u, ((int32_t)(_t1) ^ (int32_t)(AS3_SHR((int32_t)(_loc8_), 1)))));
				} else {
					_loc8_ = AS3_SHR((int32_t)(_loc8_), 1);
				}
				_loc10_++;
			}
			List_set(Encode_crcTable, (int32_t)(_loc9_), any_num(_loc8_));
			_loc9_++;
		}
	}
	_loc4_ = 0;
	if (param3 != NULL) {
		_loc4_ = AS3_NN(As3Bytes *, param3)->length;
	}
	As3Bytes_writeUnsignedInt(param1, _loc4_);
	_loc5_ = AS3_NN(As3Bytes *, param1)->position;
	As3Bytes_writeUnsignedInt(param1, param2);
	if (param3 != NULL) {
		As3Bytes_writeBytes(param1, param3, 0, 0);
	}
	_loc6_ = AS3_NN(As3Bytes *, param1)->position;
	AS3_NN(As3Bytes *, param1)->position = _loc5_;
	_loc8_ = 4294967295u;
	_loc7_ = 0;
	while (_loc7_ < ((int64_t)_loc6_ - _loc5_)) {
		_loc8_ = AS3_UINT((AS3_INT(any_to_num((_t2 = Encode_crcTable, _t5 = (_t4 = ((_t3 = _loc8_, ((int32_t)(_t3) ^ (int32_t)(As3Bytes_readUnsignedByte(param1))))), (_t4 & 255)), List_get(_t2, _t5)))) ^ (int32_t)(AS3_SHR((int32_t)(_loc8_), 8))));
		_loc7_++;
	}
	_loc8_ = AS3_UINT((_t6 = _loc8_, ((int32_t)(_t6) ^ (int32_t)(4294967295u))));
	AS3_NN(As3Bytes *, param1)->position = _loc6_;
	As3Bytes_writeUnsignedInt(param1, _loc8_);
}

const char *Encode_Base64(As3Bytes *param1)
{
	As3List *_loc3_ = NULL;
	uint32_t _loc5_ = 0;
	uint32_t _loc6_ = 0;
	uint32_t _loc7_ = 0;
	const char *_loc2_ = NULL;
	As3List *_loc4_ = NULL;
	As3List *_t1;
	uint32_t _t2;
	uint32_t _t3;
	As3StrOwn _loc2__own = {0};
	_loc3_ = NULL;
	_loc5_ = 0;
	_loc6_ = 0;
	_loc7_ = 0;
	_loc2_ = "";
	_loc4_ = List_newLength(4);
	AS3_NN(As3Bytes *, param1)->position = 0;
	while ((int64_t)(As3Bytes_get_bytesAvailable(param1)) > (int64_t)0) {
		_loc3_ = List_new();
		_loc5_ = 0;
		while (((int64_t)_loc5_ < (int64_t)3) && ((int64_t)(As3Bytes_get_bytesAvailable(param1)) > (int64_t)0)) {
			_t1 = _loc3_, _t2 = _loc5_, _t3 = As3Bytes_readUnsignedByte(param1), List_set(_t1, (int32_t)(_t2), any_num(_t3));
			_loc5_++;
		}
		List_set(_loc4_, 0, any_num(AS3_SAR(((AS3_INT(any_to_num(List_get(_loc3_, 0))) & 0xFC)), 2)));
		List_set(_loc4_, 1, any_num((((int32_t)((uint32_t)((AS3_INT(any_to_num(List_get(_loc3_, 0))) & 3)) << (4 & 31))) | AS3_SAR(AS3_INT(any_to_num(List_get(_loc3_, 1))), 4))));
		List_set(_loc4_, 2, any_num((((int32_t)((uint32_t)((AS3_INT(any_to_num(List_get(_loc3_, 1))) & 0x0F)) << (2 & 31))) | AS3_SAR(AS3_INT(any_to_num(List_get(_loc3_, 2))), 6))));
		List_set(_loc4_, 3, any_num((AS3_INT(any_to_num(List_get(_loc3_, 2))) & 0x3F)));
		_loc6_ = AS3_NN(As3List *, _loc3_)->length;
		while ((int64_t)_loc6_ < (int64_t)3) {
			List_set(_loc4_, (int32_t)(uint32_t)(((int64_t)_loc6_ + 1)), any_num(64));
			_loc6_++;
		}
		_loc7_ = 0;
		while (_loc7_ < AS3_NN(As3List *, _loc4_)->length) {
			_loc2_ = AS3_CAT_OWN(&_loc2__own, _loc2_, as3_str_charAt(AS3_NN(const char *, Encode_BASE64_CHARS), any_to_num(List_get(_loc4_, (int32_t)(_loc7_)))));
			_loc7_++;
		}
	}
	return _loc2_;
	return NULL;
}

As3Bytes *Encode_PNG(BitmapData *param1)
{
	uint32_t _loc5_ = 0;
	int32_t _loc6_ = 0;
	As3Bytes *_loc2_ = NULL;
	As3Bytes *_loc3_ = NULL;
	As3Bytes *_loc4_ = NULL;
	int32_t _loc7_ = 0;
	_loc5_ = 0;
	_loc6_ = 0;
	_loc2_ = As3Bytes_new();
	As3Bytes_writeUnsignedInt(_loc2_, 2303741511u);
	As3Bytes_writeUnsignedInt(_loc2_, 218765834);
	_loc3_ = As3Bytes_new();
	As3Bytes_writeInt(_loc3_, param1->width);
	As3Bytes_writeInt(_loc3_, param1->height);
	As3Bytes_writeUnsignedInt(_loc3_, 134610944);
	As3Bytes_writeByte(_loc3_, 0);
	Encode_writeChunk(_loc2_, 1229472850, _loc3_);
	_loc4_ = As3Bytes_new();
	_loc7_ = 0;
	while (_loc7_ < param1->height) {
		As3Bytes_writeByte(_loc4_, 0);
		if (!param1->transparent) {
			_loc6_ = 0;
			while (_loc6_ < param1->width) {
				_loc5_ = BitmapData_getPixel((BitmapData *)param1, _loc6_, _loc7_);
				As3Bytes_writeUnsignedInt(_loc4_, AS3_UINT((((int32_t)((uint32_t)(((int32_t)(_loc5_) & 0xFFFFFF)) << (8 & 31))) | 0xFF)));
				_loc6_++;
			}
		} else {
			_loc6_ = 0;
			while (_loc6_ < param1->width) {
				_loc5_ = BitmapData_getPixel32((BitmapData *)param1, _loc6_, _loc7_);
				As3Bytes_writeUnsignedInt(_loc4_, AS3_UINT((((int32_t)((uint32_t)(((int32_t)(_loc5_) & 0xFFFFFF)) << (8 & 31))) | (int32_t)(AS3_SHR((int32_t)(_loc5_), 24)))));
				_loc6_++;
			}
		}
		_loc7_++;
	}
	As3Bytes_compress(_loc4_, NULL);
	Encode_writeChunk(_loc2_, 1229209940, _loc4_);
	Encode_writeChunk(_loc2_, 1229278788, NULL);
	return _loc2_;
	return NULL;
}

Number Encode_ii(Number param1, Number param2, Number param3, Number param4, Number param5, Number param6, Number param7)
{
	Number _t1;
	Number _t2;
	return (_t2 = (_t1 = param3, Encode_bitXOR(_t1, Encode_bitOR(param2, (~(AS3_INT(param4)))))), Encode_cmn(_t2, param1, param2, param5, param6, param7));
	return NAN;
}

Number Encode_rol(Number param1, Number param2)
{
	return (((int32_t)((uint32_t)(AS3_INT(param1)) << (AS3_INT(param2) & 31))) | (int32_t)(AS3_SHR(AS3_INT(param1), AS3_INT((32 - param2)))));
	return NAN;
}

Number Encode_bitOR(Number param1, Number param2)
{
	Number _loc3_ = NAN;
	Number _loc4_ = NAN;
	_loc3_ = ((AS3_INT(param1) & 1) | (AS3_INT(param2) & 1));
	_loc4_ = ((int32_t)(AS3_SHR(AS3_INT(param1), 1)) | (int32_t)(AS3_SHR(AS3_INT(param2), 1)));
	return (((int32_t)((uint32_t)(AS3_INT(_loc4_)) << (1 & 31))) | AS3_INT(_loc3_));
	return NAN;
}

const char *Encode_rhex(Number param1)
{
	int32_t _loc3_ = 0;
	const char *_loc2_ = NULL;
	As3StrOwn _loc2__own = {0};
	_loc3_ = 0;
	_loc2_ = "";
	_loc3_ = 0;
	while (_loc3_ <= 3) {
		_loc2_ = AS3_CAT_OWN(&_loc2__own, _loc2_, AS3_CAT(as3_str_charAt(AS3_NN(const char *, Encode_hex_chr), (AS3_SAR(AS3_INT(param1), AS3_INT((((Number)_loc3_ * 8) + 4))) & 0x0F)), as3_str_charAt(AS3_NN(const char *, Encode_hex_chr), (AS3_SAR(AS3_INT(param1), AS3_INT(((Number)_loc3_ * 8))) & 0x0F))));
		_loc3_++;
	}
	return _loc2_;
	return NULL;
}

Number Encode_addme(Number param1, Number param2)
{
	Number _loc3_ = NAN;
	Number _loc4_ = NAN;
	_loc3_ = (Number)(((int64_t)((AS3_INT(param1) & 0xFFFF)) + ((AS3_INT(param2) & 0xFFFF))));
	_loc4_ = (Number)(((int64_t)((int64_t)(AS3_SAR(AS3_INT(param1), 16)) + (AS3_SAR(AS3_INT(param2), 16))) + (AS3_SAR(AS3_INT(_loc3_), 16))));
	return (((int32_t)((uint32_t)(AS3_INT(_loc4_)) << (16 & 31))) | (AS3_INT(_loc3_) & 0xFFFF));
	return NAN;
}

Number Encode_bitXOR(Number param1, Number param2)
{
	Number _loc3_ = NAN;
	Number _loc4_ = NAN;
	_loc3_ = ((AS3_INT(param1) & 1) ^ (AS3_INT(param2) & 1));
	_loc4_ = ((int32_t)(AS3_SHR(AS3_INT(param1), 1)) ^ (int32_t)(AS3_SHR(AS3_INT(param2), 1)));
	return (((int32_t)((uint32_t)(AS3_INT(_loc4_)) << (1 & 31))) | AS3_INT(_loc3_));
	return NAN;
}

const char *Encode_MD5(const char *param1)
{
	int32_t _loc7_ = 0;
	Number _loc8_ = NAN;
	Number _loc9_ = NAN;
	Number _loc10_ = NAN;
	Number _loc11_ = NAN;
	As3List *_loc2_ = NULL;
	Number _loc3_ = NAN;
	Number _loc4_ = NAN;
	Number _loc5_ = NAN;
	Number _loc6_ = NAN;
	_loc7_ = 0;
	_loc8_ = NAN;
	_loc9_ = NAN;
	_loc10_ = NAN;
	_loc11_ = NAN;
	_loc2_ = Encode_str2blks_MD5(param1);
	_loc3_ = 1732584193;
	_loc4_ = (-271733879);
	_loc5_ = (-1732584194);
	_loc6_ = 271733878;
	_loc7_ = 0;
	while ((int64_t)_loc7_ < (int64_t)(AS3_NN(As3List *, _loc2_)->length)) {
		_loc8_ = _loc3_;
		_loc9_ = _loc4_;
		_loc10_ = _loc5_;
		_loc11_ = _loc6_;
		_loc3_ = Encode_ff(_loc3_, _loc4_, _loc5_, _loc6_, any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc7_ + 0)))), 7, (-680876936));
		_loc6_ = Encode_ff(_loc6_, _loc3_, _loc4_, _loc5_, any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc7_ + 1)))), 12, (-389564586));
		_loc5_ = Encode_ff(_loc5_, _loc6_, _loc3_, _loc4_, any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc7_ + 2)))), 17, 606105819);
		_loc4_ = Encode_ff(_loc4_, _loc5_, _loc6_, _loc3_, any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc7_ + 3)))), 22, (-1044525330));
		_loc3_ = Encode_ff(_loc3_, _loc4_, _loc5_, _loc6_, any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc7_ + 4)))), 7, (-176418897));
		_loc6_ = Encode_ff(_loc6_, _loc3_, _loc4_, _loc5_, any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc7_ + 5)))), 12, 1200080426);
		_loc5_ = Encode_ff(_loc5_, _loc6_, _loc3_, _loc4_, any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc7_ + 6)))), 17, (-1473231341));
		_loc4_ = Encode_ff(_loc4_, _loc5_, _loc6_, _loc3_, any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc7_ + 7)))), 22, (-45705983));
		_loc3_ = Encode_ff(_loc3_, _loc4_, _loc5_, _loc6_, any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc7_ + 8)))), 7, 1770035416);
		_loc6_ = Encode_ff(_loc6_, _loc3_, _loc4_, _loc5_, any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc7_ + 9)))), 12, (-1958414417));
		_loc5_ = Encode_ff(_loc5_, _loc6_, _loc3_, _loc4_, any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc7_ + 10)))), 17, (-42063));
		_loc4_ = Encode_ff(_loc4_, _loc5_, _loc6_, _loc3_, any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc7_ + 11)))), 22, (-1990404162));
		_loc3_ = Encode_ff(_loc3_, _loc4_, _loc5_, _loc6_, any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc7_ + 12)))), 7, 1804603682);
		_loc6_ = Encode_ff(_loc6_, _loc3_, _loc4_, _loc5_, any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc7_ + 13)))), 12, (-40341101));
		_loc5_ = Encode_ff(_loc5_, _loc6_, _loc3_, _loc4_, any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc7_ + 14)))), 17, (-1502002290));
		_loc4_ = Encode_ff(_loc4_, _loc5_, _loc6_, _loc3_, any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc7_ + 15)))), 22, 1236535329);
		_loc3_ = Encode_gg(_loc3_, _loc4_, _loc5_, _loc6_, any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc7_ + 1)))), 5, (-165796510));
		_loc6_ = Encode_gg(_loc6_, _loc3_, _loc4_, _loc5_, any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc7_ + 6)))), 9, (-1069501632));
		_loc5_ = Encode_gg(_loc5_, _loc6_, _loc3_, _loc4_, any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc7_ + 11)))), 14, 643717713);
		_loc4_ = Encode_gg(_loc4_, _loc5_, _loc6_, _loc3_, any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc7_ + 0)))), 20, (-373897302));
		_loc3_ = Encode_gg(_loc3_, _loc4_, _loc5_, _loc6_, any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc7_ + 5)))), 5, (-701558691));
		_loc6_ = Encode_gg(_loc6_, _loc3_, _loc4_, _loc5_, any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc7_ + 10)))), 9, 38016083);
		_loc5_ = Encode_gg(_loc5_, _loc6_, _loc3_, _loc4_, any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc7_ + 15)))), 14, (-660478335));
		_loc4_ = Encode_gg(_loc4_, _loc5_, _loc6_, _loc3_, any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc7_ + 4)))), 20, (-405537848));
		_loc3_ = Encode_gg(_loc3_, _loc4_, _loc5_, _loc6_, any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc7_ + 9)))), 5, 568446438);
		_loc6_ = Encode_gg(_loc6_, _loc3_, _loc4_, _loc5_, any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc7_ + 14)))), 9, (-1019803690));
		_loc5_ = Encode_gg(_loc5_, _loc6_, _loc3_, _loc4_, any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc7_ + 3)))), 14, (-187363961));
		_loc4_ = Encode_gg(_loc4_, _loc5_, _loc6_, _loc3_, any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc7_ + 8)))), 20, 1163531501);
		_loc3_ = Encode_gg(_loc3_, _loc4_, _loc5_, _loc6_, any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc7_ + 13)))), 5, (-1444681467));
		_loc6_ = Encode_gg(_loc6_, _loc3_, _loc4_, _loc5_, any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc7_ + 2)))), 9, (-51403784));
		_loc5_ = Encode_gg(_loc5_, _loc6_, _loc3_, _loc4_, any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc7_ + 7)))), 14, 1735328473);
		_loc4_ = Encode_gg(_loc4_, _loc5_, _loc6_, _loc3_, any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc7_ + 12)))), 20, (-1926607734));
		_loc3_ = Encode_hh(_loc3_, _loc4_, _loc5_, _loc6_, any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc7_ + 5)))), 4, (-378558));
		_loc6_ = Encode_hh(_loc6_, _loc3_, _loc4_, _loc5_, any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc7_ + 8)))), 11, (-2022574463));
		_loc5_ = Encode_hh(_loc5_, _loc6_, _loc3_, _loc4_, any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc7_ + 11)))), 16, 1839030562);
		_loc4_ = Encode_hh(_loc4_, _loc5_, _loc6_, _loc3_, any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc7_ + 14)))), 23, (-35309556));
		_loc3_ = Encode_hh(_loc3_, _loc4_, _loc5_, _loc6_, any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc7_ + 1)))), 4, (-1530992060));
		_loc6_ = Encode_hh(_loc6_, _loc3_, _loc4_, _loc5_, any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc7_ + 4)))), 11, 1272893353);
		_loc5_ = Encode_hh(_loc5_, _loc6_, _loc3_, _loc4_, any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc7_ + 7)))), 16, (-155497632));
		_loc4_ = Encode_hh(_loc4_, _loc5_, _loc6_, _loc3_, any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc7_ + 10)))), 23, (-1094730640));
		_loc3_ = Encode_hh(_loc3_, _loc4_, _loc5_, _loc6_, any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc7_ + 13)))), 4, 681279174);
		_loc6_ = Encode_hh(_loc6_, _loc3_, _loc4_, _loc5_, any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc7_ + 0)))), 11, (-358537222));
		_loc5_ = Encode_hh(_loc5_, _loc6_, _loc3_, _loc4_, any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc7_ + 3)))), 16, (-722521979));
		_loc4_ = Encode_hh(_loc4_, _loc5_, _loc6_, _loc3_, any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc7_ + 6)))), 23, 76029189);
		_loc3_ = Encode_hh(_loc3_, _loc4_, _loc5_, _loc6_, any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc7_ + 9)))), 4, (-640364487));
		_loc6_ = Encode_hh(_loc6_, _loc3_, _loc4_, _loc5_, any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc7_ + 12)))), 11, (-421815835));
		_loc5_ = Encode_hh(_loc5_, _loc6_, _loc3_, _loc4_, any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc7_ + 15)))), 16, 530742520);
		_loc4_ = Encode_hh(_loc4_, _loc5_, _loc6_, _loc3_, any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc7_ + 2)))), 23, (-995338651));
		_loc3_ = Encode_ii(_loc3_, _loc4_, _loc5_, _loc6_, any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc7_ + 0)))), 6, (-198630844));
		_loc6_ = Encode_ii(_loc6_, _loc3_, _loc4_, _loc5_, any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc7_ + 7)))), 10, 1126891415);
		_loc5_ = Encode_ii(_loc5_, _loc6_, _loc3_, _loc4_, any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc7_ + 14)))), 15, (-1416354905));
		_loc4_ = Encode_ii(_loc4_, _loc5_, _loc6_, _loc3_, any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc7_ + 5)))), 21, (-57434055));
		_loc3_ = Encode_ii(_loc3_, _loc4_, _loc5_, _loc6_, any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc7_ + 12)))), 6, 1700485571);
		_loc6_ = Encode_ii(_loc6_, _loc3_, _loc4_, _loc5_, any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc7_ + 3)))), 10, (-1894986606));
		_loc5_ = Encode_ii(_loc5_, _loc6_, _loc3_, _loc4_, any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc7_ + 10)))), 15, (-1051523));
		_loc4_ = Encode_ii(_loc4_, _loc5_, _loc6_, _loc3_, any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc7_ + 1)))), 21, (-2054922799));
		_loc3_ = Encode_ii(_loc3_, _loc4_, _loc5_, _loc6_, any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc7_ + 8)))), 6, 1873313359);
		_loc6_ = Encode_ii(_loc6_, _loc3_, _loc4_, _loc5_, any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc7_ + 15)))), 10, (-30611744));
		_loc5_ = Encode_ii(_loc5_, _loc6_, _loc3_, _loc4_, any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc7_ + 6)))), 15, (-1560198380));
		_loc4_ = Encode_ii(_loc4_, _loc5_, _loc6_, _loc3_, any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc7_ + 13)))), 21, 1309151649);
		_loc3_ = Encode_ii(_loc3_, _loc4_, _loc5_, _loc6_, any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc7_ + 4)))), 6, (-145523070));
		_loc6_ = Encode_ii(_loc6_, _loc3_, _loc4_, _loc5_, any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc7_ + 11)))), 10, (-1120210379));
		_loc5_ = Encode_ii(_loc5_, _loc6_, _loc3_, _loc4_, any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc7_ + 2)))), 15, 718787259);
		_loc4_ = Encode_ii(_loc4_, _loc5_, _loc6_, _loc3_, any_to_num(List_get(_loc2_, (int32_t)(uint32_t)(((int64_t)_loc7_ + 9)))), 21, (-343485551));
		_loc3_ = Encode_addme(_loc3_, _loc8_);
		_loc4_ = Encode_addme(_loc4_, _loc9_);
		_loc5_ = Encode_addme(_loc5_, _loc10_);
		_loc6_ = Encode_addme(_loc6_, _loc11_);
		_loc7_ += 16;
	}
	return AS3_CAT(Encode_rhex(_loc3_), Encode_rhex(_loc4_), Encode_rhex(_loc5_), Encode_rhex(_loc6_));
	return NULL;
}

As3List *Encode_str2blks_MD5(const char *param1)
{
	int32_t _loc4_ = 0;
	Number _loc2_ = NAN;
	As3List *_loc3_ = NULL;
	int32_t _loc5_ = 0;
	As3List *_t1;
	int32_t _t2;
	int32_t _t3;
	_loc4_ = 0;
	_loc2_ = (Number)(((int64_t)(AS3_SAR((int32_t)(uint32_t)(((int64_t)(as3_strlen(AS3_NN(const char *, param1))) + 8)), 6)) + 1));
	_loc3_ = List_newLength((_loc2_ * 16));
	_loc4_ = 0;
	while (_loc4_ < (_loc2_ * 16)) {
		List_set(_loc3_, _loc4_, any_num(0));
		_loc4_++;
	}
	_loc4_ = 0;
	while (_loc4_ < as3_strlen(AS3_NN(const char *, param1))) {
		_t1 = _loc3_, _t2 = AS3_SAR(_loc4_, 2), _t3 = (AS3_INT(any_to_num(List_get(_loc3_, AS3_SAR(_loc4_, 2)))) | ((int32_t)((uint32_t)(AS3_INT(as3_str_charCodeAt(AS3_NN(const char *, param1), _loc4_))) << (AS3_INT((as3_mod(((((Number)(as3_strlen(AS3_NN(const char *, param1))) * 8) + _loc4_)), 4) * 8)) & 31)))), List_set(_t1, _t2, any_num(_t3));
		_loc4_++;
	}
	List_set(_loc3_, AS3_SAR(_loc4_, 2), any_num((AS3_INT(any_to_num(List_get(_loc3_, AS3_SAR(_loc4_, 2)))) | ((int32_t)((uint32_t)128 << (AS3_INT((as3_mod(((((Number)(as3_strlen(AS3_NN(const char *, param1))) * 8) + _loc4_)), 4) * 8)) & 31))))));
	_loc5_ = AS3_INT(((Number)(as3_strlen(AS3_NN(const char *, param1))) * 8));
	List_set(_loc3_, AS3_INT(((_loc2_ * 16) - 2)), any_num((_loc5_ & 0xFF)));
	List_set(_loc3_, AS3_INT(((_loc2_ * 16) - 2)), any_num((AS3_INT(any_to_num(List_get(_loc3_, AS3_INT(((_loc2_ * 16) - 2))))) | ((int32_t)((uint32_t)(((int32_t)(AS3_SHR(_loc5_, 8)) & 0xFF)) << (8 & 31))))));
	List_set(_loc3_, AS3_INT(((_loc2_ * 16) - 2)), any_num((AS3_INT(any_to_num(List_get(_loc3_, AS3_INT(((_loc2_ * 16) - 2))))) | ((int32_t)((uint32_t)(((int32_t)(AS3_SHR(_loc5_, 16)) & 0xFF)) << (16 & 31))))));
	List_set(_loc3_, AS3_INT(((_loc2_ * 16) - 2)), any_num((AS3_INT(any_to_num(List_get(_loc3_, AS3_INT(((_loc2_ * 16) - 2))))) | ((int32_t)((uint32_t)(((int32_t)(AS3_SHR(_loc5_, 24)) & 0xFF)) << (24 & 31))))));
	return _loc3_;
	return NULL;
}

void Encode_static_init(void)
{
}
