package org.flixel
{
   import flash.display.Bitmap;
   import flash.display.BitmapData;
   import flash.display.Sprite;
   import flash.display.StageAlign;
   import flash.display.StageScaleMode;
   import flash.events.*;
   import flash.geom.Point;
   import flash.text.AntiAliasType;
   import flash.text.GridFitType;
   import flash.text.TextField;
   import flash.text.TextFormat;
   import flash.ui.Mouse;
   import flash.utils.getTimer;
   import org.flixel.data.FlxConsole;
   import org.flixel.data.FlxPause;
   
   public class FlxGame extends Sprite
   {
      
      protected var SndFlixel:Class = FlxGame_SndFlixel;
      
      internal var _screen:Sprite;
      
      internal var _state:FlxState;
      
      protected var SndBeep:Class = FlxGame_SndBeep;
      
      internal var _console:FlxConsole;
      
      internal var _gameXOffset:int;
      
      internal var _frameratePaused:uint;
      
      internal var _created:Boolean;
      
      internal var _zoom:uint;
      
      internal var _elapsed:Number;
      
      internal var _total:uint;
      
      internal var _soundTrayBars:Array;
      
      internal var _iState:Class;
      
      protected var junk:String = "FlxGame_junk";
      
      internal var _zeroPoint:Point;
      
      internal var _paused:Boolean;
      
      public var useDefaultHotKeys:Boolean;
      
      internal var _framerate:uint;
      
      internal var _gameYOffset:int;
      
      internal var _buffer:Bitmap;
      
      internal var _soundTray:Sprite;
      
      internal var _frame:Class;
      
      public var pause:FlxGroup;
      
      internal var _soundTrayTimer:Number;
      
      public function FlxGame(param1:uint, param2:uint, param3:Class, param4:uint = 2)
      {
         super();
         Mouse.hide();
         _zoom = param4;
         FlxState.bgColor = 4278190080;
         FlxG.setGameData(this,param1,param2,param4);
         _elapsed = 0;
         _total = 0;
         pause = new FlxPause();
         _state = null;
         _iState = param3;
         _zeroPoint = new Point();
         useDefaultHotKeys = true;
         _frame = null;
         _gameXOffset = 0;
         _gameYOffset = 0;
         _paused = false;
         _created = false;
         addEventListener(Event.ENTER_FRAME,create);
      }
      
      internal function pauseGame() : void
      {
         if(x != 0 || y != 0)
         {
            x = 0;
            y = 0;
         }
         Mouse.show();
         _paused = true;
         stage.frameRate = _frameratePaused;
      }
      
      internal function unpauseGame() : void
      {
         if(!FlxG.panel.visible)
         {
            Mouse.hide();
         }
         FlxG.resetInput();
         _paused = false;
         stage.frameRate = _framerate;
      }
      
      protected function onFocus(param1:Event = null) : void
      {
         if(FlxG.pause)
         {
            FlxG.pause = false;
         }
      }
      
      protected function onKeyUp(param1:KeyboardEvent) : void
      {
         var _loc2_:int = 0;
         var _loc3_:String = null;
         if(param1.keyCode == 192 || param1.keyCode == 220)
         {
            _console.toggle();
            return;
         }
         if(useDefaultHotKeys)
         {
            _loc2_ = int(param1.keyCode);
            _loc3_ = String.fromCharCode(param1.charCode);
            switch(_loc2_)
            {
               case 48:
               case 96:
                  FlxG.mute = !FlxG.mute;
                  showSoundTray();
                  return;
               case 109:
               case 189:
                  FlxG.mute = false;
                  FlxG.volume -= 0.1;
                  showSoundTray();
                  return;
               case 107:
               case 187:
                  FlxG.mute = false;
                  FlxG.volume += 0.1;
                  showSoundTray();
                  return;
               case 80:
                  FlxG.pause = !FlxG.pause;
            }
         }
         FlxG.keys.handleKeyUp(param1);
      }
      
      public function switchState(param1:FlxState) : void
      {
         FlxG.panel.hide();
         FlxG.unfollow();
         FlxG.resetInput();
         FlxG.destroySounds();
         FlxG.flash.stop();
         FlxG.fade.stop();
         FlxG.quake.stop();
         _screen.x = 0;
         _screen.y = 0;
         _screen.addChild(param1);
         if(_state != null)
         {
            _state.destroy();
            _screen.swapChildren(param1,_state);
            _screen.removeChild(_state);
         }
         _state = param1;
         _state.scaleX = _state.scaleY = _zoom;
         _state.create();
      }
      
      protected function update(param1:Event) : void
      {
         var _loc3_:uint = 0;
         var _loc4_:FlxSave = null;
         var _loc2_:uint = uint(getTimer());
         var _loc5_:uint = _loc2_ - _total;
         _elapsed = _loc5_ / 1000;
         _console.mtrTotal.add(_loc5_);
         _total = _loc2_;
         FlxG.elapsed = _elapsed;
         if(FlxG.elapsed > FlxG.maxElapsed)
         {
            FlxG.elapsed = FlxG.maxElapsed;
         }
         FlxG.elapsed *= FlxG.timeScale;
         if(_soundTray != null)
         {
            if(_soundTrayTimer > 0)
            {
               _soundTrayTimer -= _elapsed;
            }
            else if(_soundTray.y > -_soundTray.height)
            {
               _soundTray.y -= _elapsed * FlxG.height * 2;
               if(_soundTray.y <= -_soundTray.height)
               {
                  _soundTray.visible = false;
                  _loc4_ = new FlxSave();
                  if(_loc4_.bind("flixel"))
                  {
                     if(_loc4_.data.sound == null)
                     {
                        _loc4_.data.sound = new Object();
                     }
                     _loc4_.data.mute = FlxG.mute;
                     _loc4_.data.volume = FlxG.volume;
                     _loc4_.forceSave();
                  }
               }
            }
         }
         FlxG.panel.update();
         if(_console.visible)
         {
            _console.update();
         }
         FlxObject._refreshBounds = false;
         FlxG.updateInput();
         FlxG.updateSounds();
         if(_paused)
         {
            pause.update();
         }
         else
         {
            FlxG.doFollow();
            _state.update();
            if(FlxG.flash.exists)
            {
               FlxG.flash.update();
            }
            if(FlxG.fade.exists)
            {
               FlxG.fade.update();
            }
            FlxG.quake.update();
            _screen.x = FlxG.quake.x;
            _screen.y = FlxG.quake.y;
         }
         var _loc6_:uint = uint(getTimer());
         _console.mtrUpdate.add(_loc6_ - _loc2_);
         FlxG.buffer.lock();
         _state.preProcess();
         _state.render();
         if(FlxG.flash.exists)
         {
            FlxG.flash.render();
         }
         if(FlxG.fade.exists)
         {
            FlxG.fade.render();
         }
         if(FlxG.panel.visible)
         {
            FlxG.panel.render();
         }
         if(FlxG.mouse.cursor != null)
         {
            if(FlxG.mouse.cursor.active)
            {
               FlxG.mouse.cursor.update();
            }
            if(FlxG.mouse.cursor.visible)
            {
               FlxG.mouse.cursor.render();
            }
         }
         _state.postProcess();
         if(_paused)
         {
            pause.render();
         }
         FlxG.buffer.unlock();
         _console.mtrRender.add(getTimer() - _loc6_);
      }
      
      protected function addFrame(param1:Class, param2:uint, param3:uint) : FlxGame
      {
         _frame = param1;
         _gameXOffset = param2;
         _gameYOffset = param3;
         return this;
      }
      
      public function showSoundTray(param1:Boolean = false) : void
      {
         if(!param1)
         {
            FlxG.play(SndBeep);
         }
         _soundTrayTimer = 1;
         _soundTray.y = _gameYOffset * _zoom;
         _soundTray.visible = true;
         var _loc2_:uint = Math.round(FlxG.volume * 10);
         if(FlxG.mute)
         {
            _loc2_ = 0;
         }
         var _loc3_:uint = 0;
         while(_loc3_ < _soundTrayBars.length)
         {
            if(_loc3_ < _loc2_)
            {
               _soundTrayBars[_loc3_].alpha = 1;
            }
            else
            {
               _soundTrayBars[_loc3_].alpha = 0.5;
            }
            _loc3_++;
         }
      }
      
      internal function create(param1:Event) : void
      {
         var _loc2_:uint = 0;
         var _loc3_:FlxSave = null;
         var _loc10_:Bitmap = null;
         if(root == null)
         {
            return;
         }
         stage.scaleMode = StageScaleMode.NO_SCALE;
         stage.align = StageAlign.TOP_LEFT;
         stage.frameRate = _framerate;
         _screen = new Sprite();
         addChild(_screen);
         var _loc4_:Bitmap = new Bitmap(new BitmapData(FlxG.width,FlxG.height,true,FlxState.bgColor));
         _loc4_.x = _gameXOffset;
         _loc4_.y = _gameYOffset;
         _loc4_.scaleX = _loc4_.scaleY = _zoom;
         _screen.addChild(_loc4_);
         FlxG.buffer = _loc4_.bitmapData;
         _console = new FlxConsole(_gameXOffset,_gameYOffset,_zoom);
         addChild(_console);
         var _loc5_:String = FlxG.LIBRARY_NAME + " v" + FlxG.LIBRARY_MAJOR_VERSION + "." + FlxG.LIBRARY_MINOR_VERSION;
         if(FlxG.debug)
         {
            _loc5_ += " [debug]";
         }
         else
         {
            _loc5_ += " [release]";
         }
         var _loc6_:String = "";
         _loc2_ = 0;
         while(_loc2_ < _loc5_.length + 32)
         {
            _loc6_ += "-";
            _loc2_++;
         }
         FlxG.log(_loc5_);
         FlxG.log(_loc6_);
         stage.addEventListener(KeyboardEvent.KEY_DOWN,FlxG.keys.handleKeyDown);
         stage.addEventListener(KeyboardEvent.KEY_UP,onKeyUp);
         stage.addEventListener(MouseEvent.MOUSE_DOWN,FlxG.mouse.handleMouseDown);
         stage.addEventListener(MouseEvent.MOUSE_UP,FlxG.mouse.handleMouseUp);
         stage.addEventListener(MouseEvent.MOUSE_OUT,FlxG.mouse.handleMouseOut);
         stage.addEventListener(MouseEvent.MOUSE_OVER,FlxG.mouse.handleMouseOver);
         stage.addEventListener(Event.DEACTIVATE,onFocusLost);
         stage.addEventListener(Event.ACTIVATE,onFocus);
         _soundTray = new Sprite();
         _soundTray.visible = false;
         _soundTray.scaleX = 2;
         _soundTray.scaleY = 2;
         _loc4_ = new Bitmap(new BitmapData(80,30,true,2130706432));
         _soundTray.x = (_gameXOffset + FlxG.width / 2) * _zoom - _loc4_.width / 2 * _soundTray.scaleX;
         _soundTray.addChild(_loc4_);
         var _loc7_:TextField = new TextField();
         _loc7_.width = _loc4_.width;
         _loc7_.height = _loc4_.height;
         _loc7_.multiline = true;
         _loc7_.wordWrap = true;
         _loc7_.selectable = false;
         _loc7_.embedFonts = true;
         _loc7_.antiAliasType = AntiAliasType.NORMAL;
         _loc7_.gridFitType = GridFitType.PIXEL;
         _loc7_.defaultTextFormat = new TextFormat("system",8,16777215,null,null,null,null,null,"center");
         _soundTray.addChild(_loc7_);
         _loc7_.text = "VOLUME";
         _loc7_.y = 16;
         var _loc8_:uint = 10;
         var _loc9_:uint = 14;
         _soundTrayBars = new Array();
         _loc2_ = 0;
         while(_loc2_ < 10)
         {
            _loc4_ = new Bitmap(new BitmapData(4,_loc2_ + 1,false,16777215));
            _loc4_.x = _loc8_;
            _loc4_.y = _loc9_;
            _soundTrayBars.push(_soundTray.addChild(_loc4_));
            _loc8_ += 6;
            _loc9_--;
            _loc2_++;
         }
         addChild(_soundTray);
         if(_frame != null)
         {
            _loc10_ = new _frame();
            _loc10_.scaleX = _zoom;
            _loc10_.scaleY = _zoom;
            addChild(_loc10_);
         }
         _loc3_ = new FlxSave();
         if(_loc3_.bind("flixel") && _loc3_.data.sound != null)
         {
            if(_loc3_.data.volume != null)
            {
               FlxG.volume = _loc3_.data.volume;
            }
            if(_loc3_.data.mute != null)
            {
               FlxG.mute = _loc3_.data.mute;
            }
            showSoundTray(true);
         }
         switchState(new _iState());
         FlxState.screen.unsafeBind(FlxG.buffer);
         removeEventListener(Event.ENTER_FRAME,create);
         addEventListener(Event.ENTER_FRAME,update);
      }
      
      protected function onFocusLost(param1:Event = null) : void
      {
         FlxG.pause = true;
      }
   }
}

