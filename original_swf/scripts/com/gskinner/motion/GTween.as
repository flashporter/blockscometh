package com.gskinner.motion
{
   import flash.display.Shape;
   import flash.events.Event;
   import flash.events.IEventDispatcher;
   import flash.utils.Dictionary;
   import flash.utils.getTimer;
   
   public class GTween
   {
      
      protected static var shape:Shape;
      
      protected static var time:Number;
      
      public static var pauseAll:Boolean = false;
      
      public static var defaultEase:Function = linearEase;
      
      public static var timeScaleAll:Number = 1;
      
      protected static var hasStarPlugins:Boolean = false;
      
      protected static var plugins:Object = {};
      
      protected static var tickList:Dictionary = new Dictionary(true);
      
      protected static var gcLockList:Dictionary = new Dictionary(false);
      
      staticInit();
      
      protected var _rangeValues:Object;
      
      public var autoPlay:Boolean = true;
      
      protected var _delay:Number = 0;
      
      public var ratio:Number;
      
      public var pluginData:Object;
      
      public var useFrames:Boolean;
      
      protected var _position:Number = 0;
      
      public var target:Object;
      
      public var duration:Number;
      
      public var onInit:Function;
      
      public var calculatedPosition:Number;
      
      public var calculatedPositionOld:Number;
      
      public var ratioOld:Number;
      
      public var data:*;
      
      public var suppressEvents:Boolean;
      
      public var repeatCount:int = 1;
      
      public var nextTween:GTween;
      
      protected var _referenceTime:Number;
      
      public var reflect:Boolean;
      
      public var positionOld:Number;
      
      protected var _values:Object;
      
      public var onComplete:Function;
      
      protected var _paused:Boolean = true;
      
      protected var _inited:Boolean;
      
      public var ease:Function;
      
      protected var _proxy:TargetProxy;
      
      protected var _initValues:Object;
      
      public var onChange:Function;
      
      public var timeScale:Number = 1;
      
      public function GTween(param1:Object = null, param2:Number = 1, param3:Object = null, param4:Object = null, param5:Object = null)
      {
         var _loc6_:Boolean = false;
         super();
         ease = defaultEase;
         this.target = param1;
         this.duration = param2;
         this.pluginData = copy(param5,{});
         if(param4)
         {
            _loc6_ = Boolean(param4.swapValues);
            delete param4.swapValues;
         }
         copy(param4,this);
         resetValues(param3);
         if(_loc6_)
         {
            swapValues();
         }
         if(this.duration == 0 && delay == 0 && autoPlay)
         {
            position = 0;
         }
      }
      
      public static function installPlugin(param1:Object, param2:Array, param3:Boolean = false) : void
      {
         var _loc5_:String = null;
         var _loc4_:uint = 0;
         while(_loc4_ < param2.length)
         {
            _loc5_ = param2[_loc4_];
            if(_loc5_ == "*")
            {
               hasStarPlugins = true;
            }
            if(plugins[_loc5_] == null)
            {
               plugins[_loc5_] = [param1];
            }
            else if(param3)
            {
               plugins[_loc5_].unshift(param1);
            }
            else
            {
               plugins[_loc5_].push(param1);
            }
            _loc4_++;
         }
      }
      
      protected static function staticTick(param1:Event) : void
      {
         var _loc4_:Object = null;
         var _loc5_:GTween = null;
         var _loc2_:Number = time;
         time = getTimer() / 1000;
         if(pauseAll)
         {
            return;
         }
         var _loc3_:Number = (time - _loc2_) * timeScaleAll;
         for(_loc4_ in tickList)
         {
            _loc5_ = _loc4_ as GTween;
            _loc5_.position = _loc5_._position + (_loc5_.useFrames ? timeScaleAll : _loc3_) * _loc5_.timeScale;
         }
      }
      
      public static function linearEase(param1:Number, param2:Number, param3:Number, param4:Number) : Number
      {
         return param1;
      }
      
      protected static function staticInit() : void
      {
         (shape = new Shape()).addEventListener(Event.ENTER_FRAME,staticTick);
         time = getTimer() / 1000;
      }
      
      public function get delay() : Number
      {
         return _delay;
      }
      
      public function getInitValue(param1:String) : Number
      {
         return _initValues[param1];
      }
      
      public function set delay(param1:Number) : void
      {
         if(_position <= 0)
         {
            _position = -param1;
         }
         _delay = param1;
      }
      
      public function init() : void
      {
         var _loc1_:String = null;
         var _loc2_:Array = null;
         var _loc3_:uint = 0;
         var _loc4_:Number = NaN;
         var _loc5_:uint = 0;
         _inited = true;
         _initValues = {};
         _rangeValues = {};
         for(_loc1_ in _values)
         {
            if(plugins[_loc1_])
            {
               _loc2_ = plugins[_loc1_];
               _loc3_ = _loc2_.length;
               _loc4_ = _loc1_ in target ? Number(target[_loc1_]) : NaN;
               _loc5_ = 0;
               while(_loc5_ < _loc3_)
               {
                  _loc4_ = Number(_loc2_[_loc5_].init(this,_loc1_,_loc4_));
                  _loc5_++;
               }
               if(!isNaN(_loc4_))
               {
                  _rangeValues[_loc1_] = _values[_loc1_] - (_initValues[_loc1_] = _loc4_);
               }
            }
            else
            {
               _rangeValues[_loc1_] = _values[_loc1_] - (_initValues[_loc1_] = target[_loc1_]);
            }
         }
         if(hasStarPlugins)
         {
            _loc2_ = plugins["*"];
            _loc3_ = _loc2_.length;
            _loc5_ = 0;
            while(_loc5_ < _loc3_)
            {
               _loc2_[_loc5_].init(this,"*",NaN);
               _loc5_++;
            }
         }
         if(onInit != null && !suppressEvents)
         {
            onInit(this);
         }
      }
      
      public function getValues() : Object
      {
         return copy(_values,{});
      }
      
      public function setValues(param1:Object) : void
      {
         copy(param1,_values,true);
         invalidate();
      }
      
      public function get position() : Number
      {
         return _position;
      }
      
      protected function setGCLock(param1:Boolean) : void
      {
         if(param1)
         {
            if(target is IEventDispatcher)
            {
               target.addEventListener("_",setGCLock);
            }
            else
            {
               gcLockList[this] = true;
            }
         }
         else
         {
            if(target is IEventDispatcher)
            {
               target.removeEventListener("_",setGCLock);
            }
            delete gcLockList[this];
         }
      }
      
      public function swapValues() : void
      {
         var _loc2_:String = null;
         var _loc3_:Number = NaN;
         if(!_inited)
         {
            init();
         }
         var _loc1_:Object = _values;
         _values = _initValues;
         _initValues = _loc1_;
         for(_loc2_ in _rangeValues)
         {
            _rangeValues[_loc2_] *= -1;
         }
         if(_position < 0)
         {
            _loc3_ = positionOld;
            position = 0;
            _position = positionOld;
            positionOld = _loc3_;
         }
         else
         {
            position = _position;
         }
      }
      
      public function setValue(param1:String, param2:Number) : void
      {
         _values[param1] = param2;
         invalidate();
      }
      
      public function get paused() : Boolean
      {
         return _paused;
      }
      
      public function getValue(param1:String) : Number
      {
         return _values[param1];
      }
      
      protected function invalidate() : void
      {
         _inited = false;
         if(_position > 0)
         {
            _position = 0;
         }
         if(autoPlay)
         {
            paused = false;
         }
      }
      
      protected function copy(param1:Object, param2:Object, param3:Boolean = false) : Object
      {
         var _loc4_:String = null;
         for(_loc4_ in param1)
         {
            if(param3 && param1[_loc4_] == null)
            {
               delete param2[_loc4_];
            }
            else
            {
               param2[_loc4_] = param1[_loc4_];
            }
         }
         return param2;
      }
      
      public function deleteValue(param1:String) : Boolean
      {
         delete _rangeValues[param1];
         delete _initValues[param1];
         return delete _values[param1];
      }
      
      public function resetValues(param1:Object = null) : void
      {
         _values = {};
         setValues(param1);
      }
      
      public function set position(param1:Number) : void
      {
         var _loc4_:String = null;
         var _loc5_:Number = NaN;
         var _loc6_:Number = NaN;
         var _loc7_:Number = NaN;
         var _loc8_:Array = null;
         var _loc9_:uint = 0;
         var _loc10_:uint = 0;
         positionOld = _position;
         ratioOld = ratio;
         calculatedPositionOld = calculatedPosition;
         var _loc2_:Number = repeatCount * duration;
         var _loc3_:Boolean = param1 >= _loc2_ && repeatCount > 0;
         if(_loc3_)
         {
            if(calculatedPositionOld == _loc2_)
            {
               return;
            }
            _position = _loc2_;
            calculatedPosition = reflect && !(repeatCount & 1) ? 0 : duration;
         }
         else
         {
            _position = param1 < -_delay ? -_delay : param1;
            calculatedPosition = _position < 0 ? 0 : _position % duration;
            if(reflect && Boolean(_position / duration & 1))
            {
               calculatedPosition = duration - calculatedPosition;
            }
         }
         ratio = duration == 0 && _position >= 0 ? 1 : Number(ease(calculatedPosition / duration,0,1,1));
         if(Boolean(target) && (Boolean(_position >= 0 || positionOld >= 0)) && _position != positionOld)
         {
            if(!_inited)
            {
               init();
            }
            for(_loc4_ in _values)
            {
               _loc5_ = Number(_initValues[_loc4_]);
               _loc6_ = Number(_rangeValues[_loc4_]);
               _loc7_ = _loc5_ + _loc6_ * ratio;
               _loc8_ = plugins[_loc4_];
               if(_loc8_)
               {
                  _loc9_ = _loc8_.length;
                  _loc10_ = 0;
                  while(_loc10_ < _loc9_)
                  {
                     _loc7_ = Number(_loc8_[_loc10_].tween(this,_loc4_,_loc7_,_loc5_,_loc6_,ratio,_loc3_));
                     _loc10_++;
                  }
                  if(!isNaN(_loc7_))
                  {
                     target[_loc4_] = _loc7_;
                  }
               }
               else
               {
                  target[_loc4_] = _loc7_;
               }
            }
         }
         if(hasStarPlugins)
         {
            _loc8_ = plugins["*"];
            _loc9_ = _loc8_.length;
            _loc10_ = 0;
            while(_loc10_ < _loc9_)
            {
               _loc8_[_loc10_].tween(this,"*",NaN,NaN,NaN,ratio,_loc3_);
               _loc10_++;
            }
         }
         if(onChange != null && !suppressEvents)
         {
            onChange(this);
         }
         if(_loc3_)
         {
            paused = true;
            if(nextTween)
            {
               nextTween.paused = false;
            }
            if(onComplete != null && !suppressEvents)
            {
               onComplete(this);
            }
         }
      }
      
      public function end() : void
      {
         position = repeatCount > 0 ? repeatCount * duration : duration;
      }
      
      public function beginning() : void
      {
         position = 0;
         paused = true;
      }
      
      public function set paused(param1:Boolean) : void
      {
         if(param1 == _paused)
         {
            return;
         }
         _paused = param1;
         if(_paused)
         {
            delete tickList[this];
            setGCLock(false);
         }
         else
         {
            if(repeatCount != 0 && _position >= repeatCount * duration)
            {
               _inited = false;
               _position = -delay;
            }
            tickList[this] = true;
            setGCLock(true);
         }
      }
      
      public function get proxy() : TargetProxy
      {
         if(_proxy == null)
         {
            _proxy = new TargetProxy(this);
         }
         return _proxy;
      }
   }
}

import com.gskinner.motion.GTween;
import flash.utils.Proxy;
import flash.utils.flash_proxy;

use namespace flash_proxy;

dynamic class TargetProxy extends Proxy
{
   
   private var tween:GTween;
   
   public function TargetProxy(param1:GTween)
   {
      super();
      this.tween = param1;
   }
   
   override flash_proxy function deleteProperty(param1:*) : Boolean
   {
      tween.deleteValue(param1);
      return true;
   }
   
   override flash_proxy function setProperty(param1:*, param2:*) : void
   {
      if(param2 is Boolean || param2 is String || isNaN(param2))
      {
         tween.target[param1] = param2;
      }
      else
      {
         tween.setValue(String(param1),Number(param2));
      }
   }
   
   override flash_proxy function callProperty(param1:*, ... rest) : *
   {
      return tween.target[param1].apply(null,rest);
   }
   
   override flash_proxy function getProperty(param1:*) : *
   {
      var _loc2_:Number = Number(tween.getValue(param1));
      return isNaN(_loc2_) ? tween.target[param1] : _loc2_;
   }
}
