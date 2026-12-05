package org.flixel
{
   import flash.geom.Point;
   
   public class FlxObject extends FlxRect
   {
      
      internal static var _refreshBounds:Boolean;
      
      protected static const _pZero:FlxPoint = new FlxPoint();
      
      public var acceleration:FlxPoint;
      
      public var angularAcceleration:Number;
      
      public var active:Boolean;
      
      public var collideBottom:Boolean;
      
      internal var _group:Boolean;
      
      protected var _point:FlxPoint;
      
      public var colHullX:FlxRect;
      
      protected var _flickerTimer:Number;
      
      public var colHullY:FlxRect;
      
      protected var _flashPoint:Point;
      
      public var colOffsets:Array;
      
      protected var _solid:Boolean;
      
      public var origin:FlxPoint;
      
      public var drag:FlxPoint;
      
      public var angularDrag:Number;
      
      public var collideTop:Boolean;
      
      protected var _flicker:Boolean;
      
      protected var _rect:FlxRect;
      
      public var moves:Boolean;
      
      public var angle:Number;
      
      public var exists:Boolean;
      
      public var velocity:FlxPoint;
      
      public var maxAngular:Number;
      
      public var angularVelocity:Number;
      
      public var maxVelocity:FlxPoint;
      
      public var maxThrust:Number;
      
      public var dead:Boolean;
      
      public var collideLeft:Boolean;
      
      public var thrust:Number;
      
      public var onFloor:Boolean;
      
      public var health:Number;
      
      protected var _fixed:Boolean;
      
      public var visible:Boolean;
      
      public var colVector:FlxPoint;
      
      public var scrollFactor:FlxPoint;
      
      public var collideRight:Boolean;
      
      public function FlxObject(param1:Number = 0, param2:Number = 0, param3:Number = 0, param4:Number = 0)
      {
         super(param1,param2,param3,param4);
         exists = true;
         active = true;
         visible = true;
         _solid = true;
         _fixed = false;
         moves = true;
         collideLeft = true;
         collideRight = true;
         collideTop = true;
         collideBottom = true;
         origin = new FlxPoint();
         velocity = new FlxPoint();
         acceleration = new FlxPoint();
         drag = new FlxPoint();
         maxVelocity = new FlxPoint(10000,10000);
         angle = 0;
         angularVelocity = 0;
         angularAcceleration = 0;
         angularDrag = 0;
         maxAngular = 10000;
         thrust = 0;
         scrollFactor = new FlxPoint(1,1);
         _flicker = false;
         _flickerTimer = -1;
         health = 1;
         dead = false;
         _point = new FlxPoint();
         _rect = new FlxRect();
         _flashPoint = new Point();
         colHullX = new FlxRect();
         colHullY = new FlxRect();
         colVector = new FlxPoint();
         colOffsets = new Array(new FlxPoint());
         _group = false;
      }
      
      public function getScreenXY(param1:FlxPoint = null) : FlxPoint
      {
         if(param1 == null)
         {
            param1 = new FlxPoint();
         }
         param1.x = FlxU.floor(x + FlxU.roundingError) + FlxU.floor(FlxG.scroll.x * scrollFactor.x);
         param1.y = FlxU.floor(y + FlxU.roundingError) + FlxU.floor(FlxG.scroll.y * scrollFactor.y);
         return param1;
      }
      
      public function onScreen() : Boolean
      {
         getScreenXY(_point);
         if(_point.x + width < 0 || _point.x > FlxG.width || _point.y + height < 0 || _point.y > FlxG.height)
         {
            return false;
         }
         return true;
      }
      
      public function kill() : void
      {
         exists = false;
         dead = true;
      }
      
      protected function updateFlickering() : void
      {
         if(flickering())
         {
            if(_flickerTimer > 0)
            {
               _flickerTimer -= FlxG.elapsed;
               if(_flickerTimer == 0)
               {
                  _flickerTimer = -1;
               }
            }
            if(_flickerTimer < 0)
            {
               flicker(-1);
            }
            else
            {
               _flicker = !_flicker;
               visible = !_flicker;
            }
         }
      }
      
      public function render() : void
      {
      }
      
      public function hitBottom(param1:FlxObject, param2:Number) : void
      {
         onFloor = true;
         if(!fixed)
         {
            velocity.y = param2;
         }
      }
      
      public function get fixed() : Boolean
      {
         return _fixed;
      }
      
      public function overlaps(param1:FlxObject) : Boolean
      {
         var _loc10_:FlxSprite = null;
         var _loc11_:FlxSprite = null;
         getScreenXY(_point);
         var _loc2_:Number = _point.x;
         var _loc3_:Number = _point.y;
         var _loc4_:Number = width;
         var _loc5_:Number = height;
         if(this is FlxSprite)
         {
            _loc10_ = this as FlxSprite;
            _loc4_ = _loc10_.frameWidth;
            _loc5_ = _loc10_.frameHeight;
         }
         param1.getScreenXY(_point);
         var _loc6_:Number = _point.x;
         var _loc7_:Number = _point.y;
         var _loc8_:Number = param1.width;
         var _loc9_:Number = param1.height;
         if(param1 is FlxSprite)
         {
            _loc11_ = param1 as FlxSprite;
            _loc8_ = _loc11_.frameWidth;
            _loc9_ = _loc11_.frameHeight;
         }
         if(_loc6_ <= _loc2_ - _loc8_ || _loc6_ >= _loc2_ + _loc4_ || _loc7_ <= _loc3_ - _loc9_ || _loc7_ >= _loc3_ + _loc5_)
         {
            return false;
         }
         return true;
      }
      
      public function preCollide(param1:FlxObject) : void
      {
      }
      
      public function get solid() : Boolean
      {
         return _solid;
      }
      
      public function hurt(param1:Number) : void
      {
         if((health = health - param1) <= 0)
         {
            kill();
         }
      }
      
      public function refreshHulls() : void
      {
         colHullX.x = x;
         colHullX.y = y;
         colHullX.width = width;
         colHullX.height = height;
         colHullY.x = x;
         colHullY.y = y;
         colHullY.width = width;
         colHullY.height = height;
      }
      
      public function hitLeft(param1:FlxObject, param2:Number) : void
      {
         if(!fixed)
         {
            velocity.x = param2;
         }
      }
      
      public function collide(param1:FlxObject = null) : Boolean
      {
         return FlxU.collide(this,param1 == null ? this : param1);
      }
      
      public function reset(param1:Number, param2:Number) : void
      {
         x = param1;
         y = param2;
         exists = true;
         dead = false;
      }
      
      public function update() : void
      {
         updateMotion();
         updateFlickering();
      }
      
      public function hitTop(param1:FlxObject, param2:Number) : void
      {
         if(!fixed)
         {
            velocity.y = param2;
         }
      }
      
      public function set solid(param1:Boolean) : void
      {
         _solid = param1;
      }
      
      protected function updateMotion() : void
      {
         var _loc1_:Number = NaN;
         var _loc2_:FlxPoint = null;
         var _loc5_:FlxPoint = null;
         var _loc6_:Number = NaN;
         if(!moves)
         {
            return;
         }
         if(_solid)
         {
            refreshHulls();
         }
         onFloor = false;
         _loc1_ = (FlxU.computeVelocity(angularVelocity,angularAcceleration,angularDrag,maxAngular) - angularVelocity) / 2;
         angularVelocity += _loc1_;
         angle += angularVelocity * FlxG.elapsed;
         angularVelocity += _loc1_;
         if(thrust != 0)
         {
            _loc2_ = FlxU.rotatePoint(-thrust,0,0,0,angle);
            _loc5_ = FlxU.rotatePoint(-maxThrust,0,0,0,angle);
            _loc6_ = _loc5_.x > 0 ? _loc5_.x : -_loc5_.x;
            if(_loc6_ > (_loc5_.y > 0 ? _loc5_.y : -_loc5_.y))
            {
               _loc5_.y = _loc6_;
            }
            else
            {
               _loc6_ = _loc5_.y > 0 ? _loc5_.y : -_loc5_.y;
            }
            maxVelocity.x = maxVelocity.y = _loc6_ > 0 ? _loc6_ : -_loc6_;
         }
         else
         {
            _loc2_ = _pZero;
         }
         _loc1_ = (FlxU.computeVelocity(velocity.x,acceleration.x + _loc2_.x,drag.x,maxVelocity.x) - velocity.x) / 2;
         velocity.x += _loc1_;
         var _loc3_:Number = velocity.x * FlxG.elapsed;
         velocity.x += _loc1_;
         _loc1_ = (FlxU.computeVelocity(velocity.y,acceleration.y + _loc2_.y,drag.y,maxVelocity.y) - velocity.y) / 2;
         velocity.y += _loc1_;
         var _loc4_:Number = velocity.y * FlxG.elapsed;
         velocity.y += _loc1_;
         x += _loc3_;
         y += _loc4_;
         if(!_solid)
         {
            return;
         }
         colVector.x = _loc3_;
         colVector.y = _loc4_;
         colHullX.width += colVector.x > 0 ? colVector.x : -colVector.x;
         if(colVector.x < 0)
         {
            colHullX.x += colVector.x;
         }
         colHullY.x = x;
         colHullY.height += colVector.y > 0 ? colVector.y : -colVector.y;
         if(colVector.y < 0)
         {
            colHullY.y += colVector.y;
         }
      }
      
      public function getBoundingColor() : uint
      {
         if(solid)
         {
            if(fixed)
            {
               return 2130768421;
            }
            return 2147418130;
         }
         return 2130743529;
      }
      
      public function set fixed(param1:Boolean) : void
      {
         _fixed = param1;
      }
      
      public function flickering() : Boolean
      {
         return _flickerTimer >= 0;
      }
      
      public function overlapsPoint(param1:Number, param2:Number, param3:Boolean = false) : Boolean
      {
         param1 += FlxU.floor(FlxG.scroll.x);
         param2 += FlxU.floor(FlxG.scroll.y);
         getScreenXY(_point);
         if(param1 <= _point.x || param1 >= _point.x + width || param2 <= _point.y || param2 >= _point.y + height)
         {
            return false;
         }
         return true;
      }
      
      public function hitRight(param1:FlxObject, param2:Number) : void
      {
         hitLeft(param1,param2);
      }
      
      public function destroy() : void
      {
      }
      
      public function flicker(param1:Number = 1) : void
      {
         _flickerTimer = param1;
         if(_flickerTimer < 0)
         {
            _flicker = false;
            visible = true;
         }
      }
   }
}

