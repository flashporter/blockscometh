package org.flixel
{
   import flash.display.BitmapData;
   import flash.geom.ColorTransform;
   import flash.geom.Matrix;
   import flash.geom.Point;
   import flash.geom.Rectangle;
   import org.flixel.data.FlxAnim;
   
   public class FlxSprite extends FlxObject
   {
      
      public static const LEFT:uint = 0;
      
      public static const RIGHT:uint = 1;
      
      public static const UP:uint = 2;
      
      public static const DOWN:uint = 3;
      
      protected var _mtx:Matrix;
      
      protected var _caf:uint;
      
      public var finished:Boolean;
      
      protected var _animations:Array;
      
      protected var _ct:ColorTransform;
      
      public var offset:FlxPoint;
      
      protected var _callback:Function;
      
      protected var _curAnim:FlxAnim;
      
      protected var _framePixels:BitmapData;
      
      protected var _flipped:uint;
      
      public var scale:FlxPoint;
      
      protected var _pixels:BitmapData;
      
      protected var _bakedRotation:Number;
      
      public var blend:String;
      
      public var frameWidth:uint;
      
      protected var _flashRect2:Rectangle;
      
      protected var _bbb:BitmapData;
      
      protected var _alpha:Number;
      
      protected var _flashPointZero:Point;
      
      protected var _curFrame:uint;
      
      public var frameHeight:uint;
      
      protected var _flashRect:Rectangle;
      
      protected var _frameTimer:Number;
      
      protected var _facing:uint;
      
      public var antialiasing:Boolean;
      
      protected var _color:uint;
      
      public function FlxSprite(param1:Number = 0, param2:Number = 0, param3:Class = null)
      {
         super();
         x = param1;
         y = param2;
         _flashRect = new Rectangle();
         _flashRect2 = new Rectangle();
         _flashPointZero = new Point();
         offset = new FlxPoint();
         scale = new FlxPoint(1,1);
         _alpha = 1;
         _color = 16777215;
         blend = null;
         antialiasing = false;
         finished = false;
         _facing = RIGHT;
         _animations = new Array();
         _flipped = 0;
         _curAnim = null;
         _curFrame = 0;
         _caf = 0;
         _frameTimer = 0;
         _mtx = new Matrix();
         _callback = null;
         if(param3 == null)
         {
            createGraphic(8,8);
         }
         else
         {
            loadGraphic(param3);
         }
      }
      
      override public function set fixed(param1:Boolean) : void
      {
         var _loc2_:Boolean = _fixed;
         _fixed = param1;
         if(_loc2_ != _fixed && FlxG.showBounds)
         {
            calcFrame();
         }
      }
      
      protected function renderSprite() : void
      {
         if(_refreshBounds)
         {
            calcFrame();
         }
         getScreenXY(_point);
         _flashPoint.x = _point.x;
         _flashPoint.y = _point.y;
         if((angle == 0 || _bakedRotation > 0) && scale.x == 1 && scale.y == 1 && blend == null)
         {
            FlxG.buffer.copyPixels(_framePixels,_flashRect,_flashPoint,null,null,true);
            return;
         }
         _mtx.identity();
         _mtx.translate(-origin.x,-origin.y);
         _mtx.scale(scale.x,scale.y);
         if(angle != 0)
         {
            _mtx.rotate(Math.PI * 2 * (angle / 360));
         }
         _mtx.translate(_point.x + origin.x,_point.y + origin.y);
         FlxG.buffer.draw(_framePixels,_mtx,null,blend,null,antialiasing);
      }
      
      public function fill(param1:uint) : void
      {
         _pixels.fillRect(_flashRect2,param1);
         if(_pixels != _framePixels)
         {
            calcFrame();
         }
      }
      
      public function get color() : uint
      {
         return _color;
      }
      
      override public function getScreenXY(param1:FlxPoint = null) : FlxPoint
      {
         if(param1 == null)
         {
            param1 = new FlxPoint();
         }
         param1.x = FlxU.floor(x + FlxU.roundingError) + FlxU.floor(FlxG.scroll.x * scrollFactor.x) - offset.x;
         param1.y = FlxU.floor(y + FlxU.roundingError) + FlxU.floor(FlxG.scroll.y * scrollFactor.y) - offset.y;
         return param1;
      }
      
      public function get frame() : uint
      {
         return _caf;
      }
      
      override public function overlapsPoint(param1:Number, param2:Number, param3:Boolean = false) : Boolean
      {
         param1 -= FlxU.floor(FlxG.scroll.x);
         param2 -= FlxU.floor(FlxG.scroll.y);
         getScreenXY(_point);
         if(param3)
         {
            return _framePixels.hitTest(new Point(0,0),255,new Point(param1 - _point.x,param2 - _point.y));
         }
         if(param1 <= _point.x || param1 >= _point.x + frameWidth || param2 <= _point.y || param2 >= _point.y + frameHeight)
         {
            return false;
         }
         return true;
      }
      
      override public function render() : void
      {
         renderSprite();
      }
      
      protected function drawBounds() : void
      {
         var _loc1_:uint = getBoundingColor();
         _bbb.fillRect(_flashRect,0);
         var _loc2_:uint = _flashRect.width;
         var _loc3_:uint = _flashRect.height;
         _flashRect.width = width;
         _flashRect.height = height;
         _flashRect.x = int(offset.x);
         _flashRect.y = int(offset.y);
         _bbb.fillRect(_flashRect,_loc1_);
         _flashRect.width -= 2;
         _flashRect.height -= 2;
         ++_flashRect.x;
         ++_flashRect.y;
         _bbb.fillRect(_flashRect,0);
         _flashRect.width = _loc2_;
         _flashRect.height = _loc3_;
         _flashRect.x = _flashRect.y = 0;
         _framePixels.copyPixels(_bbb,_flashRect,_flashPointZero,null,null,true);
      }
      
      protected function calcFrame() : void
      {
         var _loc1_:uint = _caf * frameWidth;
         var _loc2_:uint = 0;
         var _loc3_:uint = _flipped ? _flipped : uint(_pixels.width);
         if(_loc1_ >= _loc3_)
         {
            _loc2_ = uint(_loc1_ / _loc3_) * frameHeight;
            _loc1_ %= _loc3_;
         }
         if(Boolean(_flipped) && _facing == LEFT)
         {
            _loc1_ = (_flipped << 1) - _loc1_ - frameWidth;
         }
         _flashRect.x = _loc1_;
         _flashRect.y = _loc2_;
         _framePixels.copyPixels(_pixels,_flashRect,_flashPointZero);
         _flashRect.x = _flashRect.y = 0;
         if(_ct != null)
         {
            _framePixels.colorTransform(_flashRect,_ct);
         }
         if(FlxG.showBounds)
         {
            drawBounds();
         }
         if(_callback != null)
         {
            _callback(_curAnim.name,_curFrame,_caf);
         }
      }
      
      internal function unsafeBind(param1:BitmapData) : void
      {
         _pixels = _framePixels = param1;
      }
      
      public function loadGraphic(param1:Class, param2:Boolean = false, param3:Boolean = false, param4:uint = 0, param5:uint = 0, param6:Boolean = false) : FlxSprite
      {
         _bakedRotation = 0;
         _pixels = FlxG.addBitmap(param1,param3,param6);
         if(param3)
         {
            _flipped = _pixels.width >> 1;
         }
         else
         {
            _flipped = 0;
         }
         if(param4 == 0)
         {
            if(param2)
            {
               param4 = uint(_pixels.height);
            }
            else if(_flipped > 0)
            {
               param4 = _pixels.width / 2;
            }
            else
            {
               param4 = uint(_pixels.width);
            }
         }
         width = frameWidth = param4;
         if(param5 == 0)
         {
            if(param2)
            {
               param5 = width;
            }
            else
            {
               param5 = uint(_pixels.height);
            }
         }
         height = frameHeight = param5;
         resetHelpers();
         return this;
      }
      
      public function get pixels() : BitmapData
      {
         return _pixels;
      }
      
      public function set facing(param1:uint) : void
      {
         var _loc2_:Boolean = _facing != param1;
         _facing = param1;
         if(_loc2_)
         {
            calcFrame();
         }
      }
      
      protected function resetHelpers() : void
      {
         _flashRect.x = 0;
         _flashRect.y = 0;
         _flashRect.width = frameWidth;
         _flashRect.height = frameHeight;
         _flashRect2.x = 0;
         _flashRect2.y = 0;
         _flashRect2.width = _pixels.width;
         _flashRect2.height = _pixels.height;
         if(_framePixels == null || _framePixels.width != width || _framePixels.height != height)
         {
            _framePixels = new BitmapData(width,height);
         }
         if(_bbb == null || _bbb.width != width || _bbb.height != height)
         {
            _bbb = new BitmapData(width,height);
         }
         origin.x = frameWidth / 2;
         origin.y = frameHeight / 2;
         _framePixels.copyPixels(_pixels,_flashRect,_flashPointZero);
         if(FlxG.showBounds)
         {
            drawBounds();
         }
         _caf = 0;
         refreshHulls();
      }
      
      public function addAnimation(param1:String, param2:Array, param3:Number = 0, param4:Boolean = true) : void
      {
         _animations.push(new FlxAnim(param1,param2,param3,param4));
      }
      
      public function set alpha(param1:Number) : void
      {
         if(param1 > 1)
         {
            param1 = 1;
         }
         if(param1 < 0)
         {
            param1 = 0;
         }
         if(param1 == _alpha)
         {
            return;
         }
         _alpha = param1;
         if(_alpha != 1 || _color != 16777215)
         {
            _ct = new ColorTransform(Number(_color >> 16) / 255,Number(_color >> 8 & 0xFF) / 255,Number(_color & 0xFF) / 255,_alpha);
         }
         else
         {
            _ct = null;
         }
         calcFrame();
      }
      
      protected function updateAnimation() : void
      {
         var _loc1_:uint = 0;
         var _loc2_:int = 0;
         if(_bakedRotation)
         {
            _loc1_ = _caf;
            _loc2_ = angle % 360;
            if(_loc2_ < 0)
            {
               _loc2_ += 360;
            }
            _caf = _loc2_ / _bakedRotation;
            if(_loc1_ != _caf)
            {
               calcFrame();
            }
            return;
         }
         if(_curAnim != null && _curAnim.delay > 0 && (_curAnim.looped || !finished))
         {
            _frameTimer += FlxG.elapsed;
            if(_frameTimer > _curAnim.delay)
            {
               _frameTimer -= _curAnim.delay;
               if(_curFrame == _curAnim.frames.length - 1)
               {
                  if(_curAnim.looped)
                  {
                     _curFrame = 0;
                  }
                  finished = true;
               }
               else
               {
                  ++_curFrame;
               }
               _caf = _curAnim.frames[_curFrame];
               calcFrame();
            }
         }
      }
      
      public function draw(param1:FlxSprite, param2:int = 0, param3:int = 0) : void
      {
         var _loc4_:BitmapData = param1._framePixels;
         if((param1.angle == 0 || param1._bakedRotation > 0) && param1.scale.x == 1 && param1.scale.y == 1 && param1.blend == null)
         {
            _flashPoint.x = param2;
            _flashPoint.y = param3;
            _flashRect2.width = _loc4_.width;
            _flashRect2.height = _loc4_.height;
            _pixels.copyPixels(_loc4_,_flashRect2,_flashPoint,null,null,true);
            _flashRect2.width = _pixels.width;
            _flashRect2.height = _pixels.height;
            calcFrame();
            return;
         }
         _mtx.identity();
         _mtx.translate(-param1.origin.x,-param1.origin.y);
         _mtx.scale(param1.scale.x,param1.scale.y);
         if(param1.angle != 0)
         {
            _mtx.rotate(Math.PI * 2 * (param1.angle / 360));
         }
         _mtx.translate(param2 + param1.origin.x,param3 + param1.origin.y);
         _pixels.draw(_loc4_,_mtx,null,param1.blend,null,param1.antialiasing);
         calcFrame();
      }
      
      public function loadRotatedGraphic(param1:Class, param2:uint = 16, param3:int = -1, param4:Boolean = false, param5:Boolean = false) : FlxSprite
      {
         var _loc12_:BitmapData = null;
         var _loc13_:uint = 0;
         var _loc14_:uint = 0;
         var _loc15_:uint = 0;
         var _loc16_:uint = 0;
         var _loc17_:uint = 0;
         var _loc18_:Number = NaN;
         var _loc19_:uint = 0;
         var _loc20_:uint = 0;
         var _loc21_:uint = 0;
         var _loc22_:uint = 0;
         var _loc6_:uint = Math.sqrt(param2);
         var _loc7_:BitmapData = FlxG.addBitmap(param1);
         if(param3 >= 0)
         {
            _loc12_ = _loc7_;
            _loc7_ = new BitmapData(_loc12_.height,_loc12_.height);
            _loc13_ = param3 * _loc7_.width;
            _loc14_ = 0;
            _loc15_ = uint(_loc12_.width);
            if(_loc13_ >= _loc15_)
            {
               _loc14_ = uint(_loc13_ / _loc15_) * _loc7_.height;
               _loc13_ %= _loc15_;
            }
            _flashRect.x = _loc13_;
            _flashRect.y = _loc14_;
            _flashRect.width = _loc7_.width;
            _flashRect.height = _loc7_.height;
            _loc7_.copyPixels(_loc12_,_flashRect,_flashPointZero);
         }
         var _loc8_:uint = uint(_loc7_.width);
         if(_loc7_.height > _loc8_)
         {
            _loc8_ = uint(_loc7_.height);
         }
         if(param5)
         {
            _loc8_ *= 1.5;
         }
         var _loc9_:uint = FlxU.ceil(param2 / _loc6_);
         width = _loc8_ * _loc9_;
         height = _loc8_ * _loc6_;
         var _loc10_:String = String(param1) + ":" + param3 + ":" + width + "x" + height;
         var _loc11_:Boolean = FlxG.checkBitmapCache(_loc10_);
         _pixels = FlxG.createBitmap(width,height,0,true,_loc10_);
         width = frameWidth = _pixels.width;
         height = frameHeight = _pixels.height;
         _bakedRotation = 360 / param2;
         if(!_loc11_)
         {
            _loc18_ = 0;
            _loc19_ = _loc7_.width / 2;
            _loc20_ = _loc7_.height / 2;
            _loc21_ = _loc8_ / 2;
            _loc22_ = _loc8_ / 2;
            _loc16_ = 0;
            while(_loc16_ < _loc6_)
            {
               _loc17_ = 0;
               while(_loc17_ < _loc9_)
               {
                  _mtx.identity();
                  _mtx.translate(-_loc19_,-_loc20_);
                  _mtx.rotate(Math.PI * 2 * (_loc18_ / 360));
                  _mtx.translate(_loc8_ * _loc17_ + _loc21_,_loc22_);
                  _loc18_ += _bakedRotation;
                  _pixels.draw(_loc7_,_mtx,null,null,null,param4);
                  _loc17_++;
               }
               _loc22_ += _loc8_;
               _loc16_++;
            }
         }
         frameWidth = frameHeight = width = height = _loc8_;
         resetHelpers();
         return this;
      }
      
      override public function update() : void
      {
         updateMotion();
         updateAnimation();
         updateFlickering();
      }
      
      public function set color(param1:uint) : void
      {
         param1 &= 16777215;
         if(_color == param1)
         {
            return;
         }
         _color = param1;
         if(_alpha != 1 || _color != 16777215)
         {
            _ct = new ColorTransform(Number(_color >> 16) / 255,Number(_color >> 8 & 0xFF) / 255,Number(_color & 0xFF) / 255,_alpha);
         }
         else
         {
            _ct = null;
         }
         calcFrame();
      }
      
      public function onEmit() : void
      {
      }
      
      public function createGraphic(param1:uint, param2:uint, param3:uint = 4294967295, param4:Boolean = false, param5:String = null) : FlxSprite
      {
         _bakedRotation = 0;
         _pixels = FlxG.createBitmap(param1,param2,param3,param4,param5);
         width = frameWidth = _pixels.width;
         height = frameHeight = _pixels.height;
         resetHelpers();
         return this;
      }
      
      override public function set solid(param1:Boolean) : void
      {
         var _loc2_:Boolean = _solid;
         _solid = param1;
         if(_loc2_ != _solid && FlxG.showBounds)
         {
            calcFrame();
         }
      }
      
      public function addAnimationCallback(param1:Function) : void
      {
         _callback = param1;
      }
      
      public function set pixels(param1:BitmapData) : void
      {
         _pixels = param1;
         width = frameWidth = _pixels.width;
         height = frameHeight = _pixels.height;
         resetHelpers();
      }
      
      public function get alpha() : Number
      {
         return _alpha;
      }
      
      public function get facing() : uint
      {
         return _facing;
      }
      
      public function set frame(param1:uint) : void
      {
         _curAnim = null;
         _caf = param1;
         calcFrame();
      }
      
      public function play(param1:String, param2:Boolean = false) : void
      {
         if(!param2 && _curAnim != null && param1 == _curAnim.name)
         {
            return;
         }
         _curFrame = 0;
         _caf = 0;
         _frameTimer = 0;
         var _loc3_:uint = _animations.length;
         var _loc4_:uint = 0;
         while(_loc4_ < _loc3_)
         {
            if(_animations[_loc4_].name == param1)
            {
               _curAnim = _animations[_loc4_];
               if(_curAnim.delay <= 0)
               {
                  finished = true;
               }
               else
               {
                  finished = false;
               }
               _caf = _curAnim.frames[_curFrame];
               calcFrame();
               return;
            }
            _loc4_++;
         }
      }
      
      public function randomFrame() : void
      {
         _curAnim = null;
         _caf = int(FlxU.random() * (_pixels.width / frameWidth));
         calcFrame();
      }
   }
}

