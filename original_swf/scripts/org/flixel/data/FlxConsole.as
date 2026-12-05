package org.flixel.data
{
   import flash.display.Bitmap;
   import flash.display.BitmapData;
   import flash.display.Sprite;
   import flash.text.AntiAliasType;
   import flash.text.GridFitType;
   import flash.text.TextField;
   import flash.text.TextFormat;
   import org.flixel.FlxG;
   import org.flixel.FlxMonitor;
   
   public class FlxConsole extends Sprite
   {
      
      protected var _lines:Array;
      
      protected var _text:TextField;
      
      public var mtrUpdate:FlxMonitor;
      
      public var mtrTotal:FlxMonitor;
      
      protected var _Y:Number;
      
      protected const MAX_CONSOLE_LINES:uint = 256;
      
      protected var _console:Sprite;
      
      public var mtrRender:FlxMonitor;
      
      protected var _curFPS:uint;
      
      protected var _extraDisplay:TextField;
      
      protected var _bx:int;
      
      protected var _by:int;
      
      protected var _YT:Number;
      
      protected var _byt:int;
      
      protected var _fpsDisplay:TextField;
      
      public function FlxConsole(param1:uint, param2:uint, param3:uint)
      {
         var _loc4_:Bitmap = null;
         super();
         visible = false;
         x = param1 * param3;
         _by = param2 * param3;
         _byt = _by - FlxG.height * param3;
         _YT = _Y = y = _byt;
         _loc4_ = new Bitmap(new BitmapData(FlxG.width * param3,FlxG.height * param3,true,2130706432));
         addChild(_loc4_);
         mtrUpdate = new FlxMonitor(8);
         mtrRender = new FlxMonitor(8);
         mtrTotal = new FlxMonitor(8);
         _text = new TextField();
         _text.width = _loc4_.width;
         _text.height = _loc4_.height;
         _text.multiline = true;
         _text.wordWrap = true;
         _text.embedFonts = true;
         _text.selectable = false;
         _text.antiAliasType = AntiAliasType.NORMAL;
         _text.gridFitType = GridFitType.PIXEL;
         _text.defaultTextFormat = new TextFormat("system",8,16777215);
         addChild(_text);
         _fpsDisplay = new TextField();
         _fpsDisplay.width = 100;
         _fpsDisplay.x = _loc4_.width - 100;
         _fpsDisplay.height = 20;
         _fpsDisplay.multiline = true;
         _fpsDisplay.wordWrap = true;
         _fpsDisplay.embedFonts = true;
         _fpsDisplay.selectable = false;
         _fpsDisplay.antiAliasType = AntiAliasType.NORMAL;
         _fpsDisplay.gridFitType = GridFitType.PIXEL;
         _fpsDisplay.defaultTextFormat = new TextFormat("system",16,16777215,true,null,null,null,null,"right");
         addChild(_fpsDisplay);
         _extraDisplay = new TextField();
         _extraDisplay.width = 100;
         _extraDisplay.x = _loc4_.width - 100;
         _extraDisplay.height = 64;
         _extraDisplay.y = 20;
         _extraDisplay.alpha = 0.5;
         _extraDisplay.multiline = true;
         _extraDisplay.wordWrap = true;
         _extraDisplay.embedFonts = true;
         _extraDisplay.selectable = false;
         _extraDisplay.antiAliasType = AntiAliasType.NORMAL;
         _extraDisplay.gridFitType = GridFitType.PIXEL;
         _extraDisplay.defaultTextFormat = new TextFormat("system",8,16777215,true,null,null,null,null,"right");
         addChild(_extraDisplay);
         _lines = new Array();
      }
      
      public function log(param1:String) : void
      {
         var _loc2_:String = null;
         var _loc3_:uint = 0;
         if(param1 == null)
         {
            param1 = "NULL";
         }
         trace(param1);
         _lines.push(param1);
         if(_lines.length > MAX_CONSOLE_LINES)
         {
            _lines.shift();
            _loc2_ = "";
            _loc3_ = 0;
            while(_loc3_ < _lines.length)
            {
               _loc2_ += _lines[_loc3_] + "\n";
               _loc3_++;
            }
            _text.text = _loc2_;
         }
         else
         {
            _text.appendText(param1 + "\n");
         }
         _text.scrollV = _text.height;
      }
      
      public function update() : void
      {
         var _loc1_:Number = mtrTotal.average();
         _fpsDisplay.text = uint(1000 / _loc1_) + " fps";
         var _loc2_:uint = mtrUpdate.average();
         var _loc3_:uint = mtrRender.average();
         var _loc4_:uint = _loc2_ + _loc3_;
         var _loc5_:uint = uint(_loc1_);
         _extraDisplay.text = _loc2_ + "ms update\n" + _loc3_ + "ms render\n" + _loc4_ + "ms flixel\n" + (_loc5_ - _loc4_) + "ms flash\n" + _loc5_ + "ms total";
         if(_Y < _YT)
         {
            _Y += FlxG.height * 10 * FlxG.elapsed;
         }
         else if(_Y > _YT)
         {
            _Y -= FlxG.height * 10 * FlxG.elapsed;
         }
         if(_Y > _by)
         {
            _Y = _by;
         }
         else if(_Y < _byt)
         {
            _Y = _byt;
            visible = false;
         }
         y = Math.floor(_Y);
      }
      
      public function toggle() : void
      {
         if(_YT == _by)
         {
            _YT = _byt;
         }
         else
         {
            _YT = _by;
            visible = true;
         }
      }
   }
}

