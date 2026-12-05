package org.flixel
{
   import flash.display.Bitmap;
   import flash.display.BitmapData;
   import flash.display.DisplayObject;
   import flash.display.MovieClip;
   import flash.display.Sprite;
   import flash.display.StageAlign;
   import flash.display.StageScaleMode;
   import flash.events.Event;
   import flash.events.MouseEvent;
   import flash.net.URLRequest;
   import flash.net.navigateToURL;
   import flash.text.TextField;
   import flash.text.TextFormat;
   import flash.utils.getDefinitionByName;
   import flash.utils.getTimer;
   
   public class FlxPreloader extends MovieClip
   {
      
      protected var _height:uint;
      
      protected var _width:uint;
      
      protected var ImgLogoLight:Class;
      
      protected var _logo:Bitmap;
      
      protected var _text:TextField;
      
      protected var _min:uint;
      
      protected var _buffer:Sprite;
      
      public var className:String;
      
      public var myURL:String;
      
      protected var _bmpBar:Bitmap;
      
      protected var ImgLogo:Class;
      
      protected var _init:Boolean;
      
      protected var ImgLogoCorners:Class;
      
      protected var _logoGlow:Bitmap;
      
      public var minDisplayTime:Number;
      
      public function FlxPreloader()
      {
         var tmp:Bitmap = null;
         var re:RegExp = null;
         var fmt:TextFormat = null;
         var txt:TextField = null;
         ImgLogo = FlxPreloader_ImgLogo;
         ImgLogoCorners = FlxPreloader_ImgLogoCorners;
         ImgLogoLight = FlxPreloader_ImgLogoLight;
         super();
         minDisplayTime = 0;
         stop();
         stage.scaleMode = StageScaleMode.NO_SCALE;
         stage.align = StageAlign.TOP_LEFT;
         try
         {
            throw new Error("Setting global debug flag...");
         }
         catch(e:Error)
         {
            re = /\[.*:[0-9]+\]/;
            FlxG.debug = re.test(e.getStackTrace());
         }
         if(!FlxG.debug && myURL != null && root.loaderInfo.url.indexOf(myURL) < 0)
         {
            tmp = new Bitmap(new BitmapData(stage.stageWidth,stage.stageHeight,true,4294967295));
            addChild(tmp);
            fmt = new TextFormat();
            fmt.color = 0;
            fmt.size = 16;
            fmt.align = "center";
            fmt.bold = true;
            fmt.font = "system";
            txt = new TextField();
            txt.width = tmp.width - 16;
            txt.height = tmp.height - 16;
            txt.y = 8;
            txt.multiline = true;
            txt.wordWrap = true;
            txt.embedFonts = true;
            txt.defaultTextFormat = fmt;
            txt.text = "Hi there!  It looks like somebody copied this game without my permission.  Just click anywhere, or copy-paste this URL into your browser.\n\n" + myURL + "\n\nto play the game at my site.  Thanks, and have fun!";
            addChild(txt);
            txt.addEventListener(MouseEvent.CLICK,goToMyURL);
            tmp.addEventListener(MouseEvent.CLICK,goToMyURL);
            return;
         }
         _init = false;
         addEventListener(Event.ENTER_FRAME,onEnterFrame);
      }
      
      protected function update(param1:Number) : void
      {
         _bmpBar.scaleX = param1 * (_width - 8);
         _text.text = "FLX v" + FlxG.LIBRARY_MAJOR_VERSION + "." + FlxG.LIBRARY_MINOR_VERSION + " " + FlxU.floor(param1 * 100) + "%";
         _text.setTextFormat(_text.defaultTextFormat);
         if(param1 < 0.1)
         {
            _logoGlow.alpha = 0;
            _logo.alpha = 0;
         }
         else if(param1 < 0.15)
         {
            _logoGlow.alpha = FlxU.random(false);
            _logo.alpha = 0;
         }
         else if(param1 < 0.2)
         {
            _logoGlow.alpha = 0;
            _logo.alpha = 0;
         }
         else if(param1 < 0.25)
         {
            _logoGlow.alpha = 0;
            _logo.alpha = FlxU.random(false);
         }
         else if(param1 < 0.7)
         {
            _logoGlow.alpha = (param1 - 0.45) / 0.45;
            _logo.alpha = 1;
         }
         else if(param1 > 0.8 && param1 < 0.9)
         {
            _logoGlow.alpha = 1 - (param1 - 0.8) / 0.1;
            _logo.alpha = 0;
         }
         else if(param1 > 0.9)
         {
            _buffer.alpha = 1 - (param1 - 0.9) / 0.1;
         }
      }
      
      private function goToMyURL(param1:MouseEvent = null) : void
      {
         navigateToURL(new URLRequest("http://" + myURL));
      }
      
      protected function onEnterFrame(param1:Event) : void
      {
         var _loc2_:int = 0;
         var _loc4_:Class = null;
         var _loc5_:Object = null;
         var _loc6_:Number = NaN;
         if(!_init)
         {
            if(stage.stageWidth <= 0 || stage.stageHeight <= 0)
            {
               return;
            }
            create();
            _init = true;
         }
         graphics.clear();
         var _loc3_:uint = uint(getTimer());
         if(framesLoaded >= totalFrames && _loc3_ > _min)
         {
            removeEventListener(Event.ENTER_FRAME,onEnterFrame);
            nextFrame();
            _loc4_ = Class(getDefinitionByName(className));
            if(_loc4_)
            {
               _loc5_ = new _loc4_();
               addChild(_loc5_ as DisplayObject);
            }
            removeChild(_buffer);
         }
         else
         {
            _loc6_ = root.loaderInfo.bytesLoaded / root.loaderInfo.bytesTotal;
            if(_min > 0 && _loc6_ > _loc3_ / _min)
            {
               _loc6_ = _loc3_ / _min;
            }
            update(_loc6_);
         }
      }
      
      protected function create() : void
      {
         var _loc3_:uint = 0;
         _min = 0;
         if(!FlxG.debug)
         {
            _min = minDisplayTime * 1000;
         }
         _buffer = new Sprite();
         _buffer.scaleX = 2;
         _buffer.scaleY = 2;
         addChild(_buffer);
         _width = stage.stageWidth / _buffer.scaleX;
         _height = stage.stageHeight / _buffer.scaleY;
         _buffer.addChild(new Bitmap(new BitmapData(_width,_height,false,13406)));
         var _loc1_:Bitmap = new ImgLogoLight();
         _loc1_.smoothing = true;
         _loc1_.width = _loc1_.height = _height;
         _loc1_.x = (_width - _loc1_.width) / 2;
         _buffer.addChild(_loc1_);
         _bmpBar = new Bitmap(new BitmapData(1,7,false,6253311));
         _bmpBar.x = 4;
         _bmpBar.y = _height - 11;
         _buffer.addChild(_bmpBar);
         _text = new TextField();
         _text.defaultTextFormat = new TextFormat("system",8,6253311);
         _text.embedFonts = true;
         _text.selectable = false;
         _text.multiline = false;
         _text.x = 2;
         _text.y = _bmpBar.y - 11;
         _text.width = 80;
         _buffer.addChild(_text);
         _logo = new ImgLogo();
         _logo.scaleX = _logo.scaleY = _height / 8;
         _logo.x = (_width - _logo.width) / 2;
         _logo.y = (_height - _logo.height) / 2;
         _buffer.addChild(_logo);
         _logoGlow = new ImgLogo();
         _logoGlow.smoothing = true;
         _logoGlow.blendMode = "screen";
         _logoGlow.scaleX = _logoGlow.scaleY = _height / 8;
         _logoGlow.x = (_width - _logoGlow.width) / 2;
         _logoGlow.y = (_height - _logoGlow.height) / 2;
         _buffer.addChild(_logoGlow);
         _loc1_ = new ImgLogoCorners();
         _loc1_.smoothing = true;
         _loc1_.width = _width;
         _loc1_.height = _height;
         _buffer.addChild(_loc1_);
         _loc1_ = new Bitmap(new BitmapData(_width,_height,false,16777215));
         var _loc2_:uint = 0;
         while(_loc2_ < _height)
         {
            _loc3_ = 0;
            while(_loc3_ < _width)
            {
               _loc1_.bitmapData.setPixel(_loc3_,_loc2_,0);
               _loc3_++;
            }
            _loc2_ += 2;
         }
         _loc1_.blendMode = "overlay";
         _loc1_.alpha = 0.25;
         _buffer.addChild(_loc1_);
      }
   }
}

