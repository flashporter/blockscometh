package org.flixel
{
   public class FlxGroup extends FlxObject
   {
      
      public var members:Array;
      
      protected var _first:Boolean;
      
      protected var _last:FlxPoint;
      
      public function FlxGroup()
      {
         super();
         _group = true;
         solid = false;
         members = new Array();
         _last = new FlxPoint();
         _first = true;
      }
      
      public function getFirstExtant() : FlxObject
      {
         var _loc1_:FlxObject = null;
         var _loc2_:uint = members.length;
         var _loc3_:uint = 0;
         while(_loc3_ < _loc2_)
         {
            _loc1_ = members[_loc3_] as FlxObject;
            if(_loc1_ != null && _loc1_.exists)
            {
               return _loc1_;
            }
            _loc3_++;
         }
         return null;
      }
      
      override public function destroy() : void
      {
         destroyMembers();
         super.destroy();
      }
      
      public function getFirstAlive() : FlxObject
      {
         var _loc1_:FlxObject = null;
         var _loc2_:uint = members.length;
         var _loc3_:uint = 0;
         while(_loc3_ < _loc2_)
         {
            _loc1_ = members[_loc3_] as FlxObject;
            if(_loc1_ != null && _loc1_.exists && !_loc1_.dead)
            {
               return _loc1_;
            }
            _loc3_++;
         }
         return null;
      }
      
      public function remove(param1:FlxObject, param2:Boolean = false) : FlxObject
      {
         var _loc3_:int = members.indexOf(param1);
         if(_loc3_ < 0 || _loc3_ >= members.length)
         {
            return null;
         }
         if(param2)
         {
            members.splice(_loc3_,1);
         }
         else
         {
            members[_loc3_] = null;
         }
         return param1;
      }
      
      override public function update() : void
      {
         saveOldPosition();
         updateMotion();
         updateMembers();
         updateFlickering();
      }
      
      public function resetFirstAvail(param1:Number = 0, param2:Number = 0) : Boolean
      {
         var _loc3_:FlxObject = getFirstAvail();
         if(_loc3_ == null)
         {
            return false;
         }
         _loc3_.reset(param1,param2);
         return true;
      }
      
      override public function reset(param1:Number, param2:Number) : void
      {
         var _loc3_:Number = NaN;
         var _loc4_:Number = NaN;
         var _loc6_:FlxObject = null;
         saveOldPosition();
         super.reset(param1,param2);
         var _loc5_:Boolean = false;
         if(x != _last.x || y != _last.y)
         {
            _loc5_ = true;
            _loc3_ = x - _last.x;
            _loc4_ = y - _last.y;
         }
         var _loc7_:uint = members.length;
         var _loc8_:uint = 0;
         while(_loc8_ < _loc7_)
         {
            _loc6_ = members[_loc8_] as FlxObject;
            if(_loc6_ != null && _loc6_.exists)
            {
               if(_loc5_)
               {
                  if(_loc6_._group)
                  {
                     _loc6_.reset(_loc6_.x + _loc3_,_loc6_.y + _loc4_);
                  }
                  else
                  {
                     _loc6_.x += _loc3_;
                     _loc6_.y += _loc4_;
                     if(solid)
                     {
                        _loc6_.colHullX.width += _loc3_ > 0 ? _loc3_ : -_loc3_;
                        if(_loc3_ < 0)
                        {
                           _loc6_.colHullX.x += _loc3_;
                        }
                        _loc6_.colHullY.x = x;
                        _loc6_.colHullY.height += _loc4_ > 0 ? _loc4_ : -_loc4_;
                        if(_loc4_ < 0)
                        {
                           _loc6_.colHullY.y += _loc4_;
                        }
                        _loc6_.colVector.x += _loc3_;
                        _loc6_.colVector.y += _loc4_;
                     }
                  }
               }
            }
            _loc8_++;
         }
      }
      
      protected function updateMembers() : void
      {
         var _loc1_:Number = NaN;
         var _loc2_:Number = NaN;
         var _loc4_:FlxObject = null;
         var _loc3_:Boolean = false;
         if(x != _last.x || y != _last.y)
         {
            _loc3_ = true;
            _loc1_ = x - _last.x;
            _loc2_ = y - _last.y;
         }
         var _loc5_:uint = members.length;
         var _loc6_:uint = 0;
         while(_loc6_ < _loc5_)
         {
            _loc4_ = members[_loc6_] as FlxObject;
            if(_loc4_ != null && _loc4_.exists)
            {
               if(_loc3_)
               {
                  if(_loc4_._group)
                  {
                     _loc4_.reset(_loc4_.x + _loc1_,_loc4_.y + _loc2_);
                  }
                  else
                  {
                     _loc4_.x += _loc1_;
                     _loc4_.y += _loc2_;
                  }
               }
               if(_loc4_.active)
               {
                  _loc4_.update();
               }
               if(_loc3_ && _loc4_.solid)
               {
                  _loc4_.colHullX.width += _loc1_ > 0 ? _loc1_ : -_loc1_;
                  if(_loc1_ < 0)
                  {
                     _loc4_.colHullX.x += _loc1_;
                  }
                  _loc4_.colHullY.x = x;
                  _loc4_.colHullY.height += _loc2_ > 0 ? _loc2_ : -_loc2_;
                  if(_loc2_ < 0)
                  {
                     _loc4_.colHullY.y += _loc2_;
                  }
                  _loc4_.colVector.x += _loc1_;
                  _loc4_.colVector.y += _loc2_;
               }
            }
            _loc6_++;
         }
      }
      
      public function countDead() : int
      {
         var _loc1_:FlxObject = null;
         var _loc2_:int = -1;
         var _loc3_:uint = members.length;
         var _loc4_:uint = 0;
         while(_loc4_ < _loc3_)
         {
            _loc1_ = members[_loc4_] as FlxObject;
            if(_loc1_ != null)
            {
               if(_loc2_ < 0)
               {
                  _loc2_ = 0;
               }
               if(_loc1_.dead)
               {
                  _loc2_++;
               }
            }
            _loc4_++;
         }
         return _loc2_;
      }
      
      public function getFirstAvail() : FlxObject
      {
         var _loc1_:FlxObject = null;
         var _loc2_:uint = members.length;
         var _loc3_:uint = 0;
         while(_loc3_ < _loc2_)
         {
            _loc1_ = members[_loc3_] as FlxObject;
            if(_loc1_ != null && !_loc1_.exists)
            {
               return _loc1_;
            }
            _loc3_++;
         }
         return null;
      }
      
      override public function render() : void
      {
         renderMembers();
      }
      
      public function countLiving() : int
      {
         var _loc1_:FlxObject = null;
         var _loc2_:int = -1;
         var _loc3_:uint = members.length;
         var _loc4_:uint = 0;
         while(_loc4_ < _loc3_)
         {
            _loc1_ = members[_loc4_] as FlxObject;
            if(_loc1_ != null)
            {
               if(_loc2_ < 0)
               {
                  _loc2_ = 0;
               }
               if(_loc1_.exists && !_loc1_.dead)
               {
                  _loc2_++;
               }
            }
            _loc4_++;
         }
         return _loc2_;
      }
      
      public function countOnScreen() : int
      {
         var _loc1_:FlxObject = null;
         var _loc2_:int = -1;
         var _loc3_:uint = members.length;
         var _loc4_:uint = 0;
         while(_loc4_ < _loc3_)
         {
            _loc1_ = members[_loc4_] as FlxObject;
            if(_loc1_ != null)
            {
               if(_loc2_ < 0)
               {
                  _loc2_ = 0;
               }
               if(_loc1_.onScreen())
               {
                  _loc2_++;
               }
            }
            _loc4_++;
         }
         return _loc2_;
      }
      
      protected function killMembers() : void
      {
         var _loc1_:FlxObject = null;
         var _loc2_:uint = members.length;
         var _loc3_:uint = 0;
         while(_loc3_ < _loc2_)
         {
            _loc1_ = members[_loc3_] as FlxObject;
            if(_loc1_ != null)
            {
               _loc1_.kill();
            }
            _loc3_++;
         }
      }
      
      override public function kill() : void
      {
         killMembers();
         super.kill();
      }
      
      public function getFirstNull() : int
      {
         var _loc1_:uint = members.length;
         var _loc2_:uint = 0;
         while(_loc2_ < _loc1_)
         {
            if(members[_loc2_] == null)
            {
               return _loc2_;
            }
            _loc2_++;
         }
         return -1;
      }
      
      protected function renderMembers() : void
      {
         var _loc1_:FlxObject = null;
         var _loc2_:uint = members.length;
         var _loc3_:uint = 0;
         while(_loc3_ < _loc2_)
         {
            _loc1_ = members[_loc3_] as FlxObject;
            if(_loc1_ != null && _loc1_.exists && _loc1_.visible)
            {
               _loc1_.render();
            }
            _loc3_++;
         }
      }
      
      public function add(param1:FlxObject, param2:Boolean = false) : FlxObject
      {
         members.push(param1);
         if(param2)
         {
            param1.scrollFactor = scrollFactor;
         }
         return param1;
      }
      
      protected function saveOldPosition() : void
      {
         if(_first)
         {
            _first = false;
            _last.x = 0;
            _last.y = 0;
            return;
         }
         _last.x = x;
         _last.y = y;
      }
      
      public function replace(param1:FlxObject, param2:FlxObject) : FlxObject
      {
         var _loc3_:int = members.indexOf(param1);
         if(_loc3_ < 0 || _loc3_ >= members.length)
         {
            return null;
         }
         members[_loc3_] = param2;
         return param2;
      }
      
      public function getRandom() : FlxObject
      {
         var _loc1_:uint = 0;
         var _loc2_:FlxObject = null;
         var _loc3_:uint = members.length;
         var _loc4_:uint = uint(FlxU.random() * _loc3_);
         while(_loc2_ == null && _loc1_ < members.length)
         {
            _loc2_ = members[++_loc4_ % _loc3_] as FlxObject;
            _loc1_++;
         }
         return _loc2_;
      }
      
      public function getFirstDead() : FlxObject
      {
         var _loc1_:FlxObject = null;
         var _loc2_:uint = members.length;
         var _loc3_:uint = 0;
         while(_loc3_ < _loc2_)
         {
            _loc1_ = members[_loc3_] as FlxObject;
            if(_loc1_ != null && _loc1_.dead)
            {
               return _loc1_;
            }
            _loc3_++;
         }
         return null;
      }
      
      protected function destroyMembers() : void
      {
         var _loc1_:FlxObject = null;
         var _loc2_:uint = members.length;
         var _loc3_:uint = 0;
         while(_loc3_ < _loc2_)
         {
            _loc1_ = members[_loc3_] as FlxObject;
            if(_loc1_ != null)
            {
               _loc1_.destroy();
            }
            _loc3_++;
         }
         members.length = 0;
      }
   }
}

