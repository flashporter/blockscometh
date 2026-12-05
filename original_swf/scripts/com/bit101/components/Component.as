package com.bit101.components
{
   import flash.display.DisplayObjectContainer;
   import flash.display.Sprite;
   import flash.display.Stage;
   import flash.display.StageAlign;
   import flash.display.StageScaleMode;
   import flash.events.Event;
   import flash.filters.DropShadowFilter;
   
   public class Component extends Sprite
   {
      
      public static const DRAW:String = "draw";
      
      protected var _enabled:Boolean = true;
      
      protected var _height:Number = 0;
      
      protected var _width:Number = 0;
      
      protected var _tag:int = -1;
      
      protected var Ronda:Class = Component_Ronda;
      
      public function Component(param1:DisplayObjectContainer = null, param2:Number = 0, param3:Number = 0)
      {
         super();
         move(param2,param3);
         if(param1 != null)
         {
            param1.addChild(this);
         }
         init();
      }
      
      public static function initStage(param1:Stage) : void
      {
         param1.align = StageAlign.TOP_LEFT;
         param1.scaleMode = StageScaleMode.NO_SCALE;
      }
      
      protected function addChildren() : void
      {
      }
      
      public function get enabled() : Boolean
      {
         return _enabled;
      }
      
      public function setSize(param1:Number, param2:Number) : void
      {
         _width = param1;
         _height = param2;
         invalidate();
      }
      
      public function set enabled(param1:Boolean) : void
      {
         _enabled = param1;
         mouseEnabled = mouseChildren = _enabled;
         tabEnabled = param1;
         alpha = _enabled ? 1 : 0.5;
      }
      
      public function draw() : void
      {
         dispatchEvent(new Event(Component.DRAW));
      }
      
      override public function get width() : Number
      {
         return _width;
      }
      
      override public function set height(param1:Number) : void
      {
         _height = param1;
         invalidate();
         dispatchEvent(new Event(Event.RESIZE));
      }
      
      protected function init() : void
      {
         addChildren();
         invalidate();
      }
      
      public function move(param1:Number, param2:Number) : void
      {
         x = Math.round(param1);
         y = Math.round(param2);
      }
      
      override public function set width(param1:Number) : void
      {
         _width = param1;
         invalidate();
         dispatchEvent(new Event(Event.RESIZE));
      }
      
      protected function getShadow(param1:Number, param2:Boolean = false) : DropShadowFilter
      {
         return new DropShadowFilter(param1,45,Style.DROPSHADOW,1,param1,param1,0.3,1,param2);
      }
      
      public function get tag() : int
      {
         return _tag;
      }
      
      override public function get height() : Number
      {
         return _height;
      }
      
      override public function set x(param1:Number) : void
      {
         super.x = Math.round(param1);
      }
      
      override public function set y(param1:Number) : void
      {
         super.y = Math.round(param1);
      }
      
      public function set tag(param1:int) : void
      {
         _tag = param1;
      }
      
      protected function onInvalidate(param1:Event) : void
      {
         removeEventListener(Event.ENTER_FRAME,onInvalidate);
         draw();
      }
      
      protected function invalidate() : void
      {
         addEventListener(Event.ENTER_FRAME,onInvalidate);
      }
   }
}

