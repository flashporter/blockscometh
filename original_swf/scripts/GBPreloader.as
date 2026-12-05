package
{
   import CPMStar.AdLoader;
   import SWFStats.Log;
   import flash.display.Bitmap;
   import flash.display.BitmapData;
   import flash.display.DisplayObject;
   import flash.display.Loader;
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
   import halfbot.game.system.HB;
   import org.flixel.FlxG;
   import org.flixel.FlxPreloader;
   
   [SWF(width="320", height="480", backgroundColor="#000000", frameRate="30")]
   public class GBPreloader extends FlxPreloader
   {
      
      private var bg:Class;
      
      public var failed1:Boolean = false;
      
      public var calledNextView:Boolean = false;
      
      public var mc:MovieClip = null;
      
      public var failed2:Boolean = false;
      
      private var Swf:Class;
      
      public var ad:AdLoader;
      
      public var myURL2:String = "http://www.gamesbutler.com";
      
      protected var m_swf:MovieClip = null;
      
      public var alreadyShowedFailed:Boolean = false;
      
      public var l:Loader;
      
      public var mainClass:Class = null;
      
      public function GBPreloader()
      {
         var re:RegExp = null;
         Swf = GBPreloader_Swf;
         bg = GBPreloader_bg;
         super();
         className = "Blocks";
         Log.View(992,"531f34829002",root.loaderInfo.loaderURL);
         if(HB.KONG)
         {
            myURL = "kongregate.com";
            myURL2 = "kongregate.com";
         }
         else if(HB.IS_GENERIC)
         {
            myURL = "http://www.halfbot.com";
            myURL2 = "http://www.halfbot.com";
         }
         else if(HB.NEWGROUNDS || Boolean(HB.IS_VIRAL))
         {
            minDisplayTime = 5;
            myURL = "";
            myURL2 = "";
         }
         else if(HB.IS_GAME_BUTLER)
         {
            myURL = "http://www.gamesbutler.com";
            myURL2 = "http://www.gamesbutler.com";
         }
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
            HB.DEBUG = re.test(e.getStackTrace());
         }
         if(!HB.DEBUG && myURL != null && root.loaderInfo.url.indexOf(myURL) < 0)
         {
            failed1 = true;
         }
         if(!HB.DEBUG && myURL2 != null && root.loaderInfo.url.indexOf(myURL2) < 0)
         {
            failed2 = true;
         }
         if(!(failed1 && failed2))
         {
            _init = false;
            addEventListener(Event.ENTER_FRAME,onEnterFrame);
         }
      }
      
      override protected function update(param1:Number) : void
      {
      }
      
      private function goToMyURL(param1:MouseEvent = null) : void
      {
         if(HB.IS_GAME_BUTLER)
         {
            navigateToURL(new URLRequest("http://www.gamesbutler.com"));
         }
         else
         {
            navigateToURL(new URLRequest(myURL));
         }
      }
      
      override protected function onEnterFrame(param1:Event) : void
      {
         var _loc2_:int = 0;
         var _loc4_:Number = NaN;
         var _loc5_:Object = null;
         var _loc6_:Bitmap = null;
         var _loc7_:TextFormat = null;
         var _loc8_:TextField = null;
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
         if(Boolean(framesLoaded >= totalFrames && _loc3_ > _min && mc) && Boolean(mc.currentFrame >= 24) && !mainClass)
         {
            nextFrame();
            mainClass = Class(getDefinitionByName(className));
            if(mc.currentFrame >= 24 && mc.currentFrame < 25)
            {
               mc.gotoAndPlay(25);
            }
         }
         else if(!mainClass)
         {
            _loc4_ = root.loaderInfo.bytesLoaded / root.loaderInfo.bytesTotal;
            if(_min > 0 && _loc4_ > _loc3_ / _min)
            {
               _loc4_ = _loc3_ / _min;
            }
            update(_loc4_);
         }
         else if(Boolean(mainClass) && Boolean(!failed1) && !failed2)
         {
            if(mc.currentFrame >= 200 && !calledNextView)
            {
               removeEventListener(Event.ENTER_FRAME,onEnterFrame);
               _loc5_ = new mainClass();
               addChild(_loc5_ as DisplayObject);
               removeChild(_buffer);
               calledNextView = true;
            }
         }
         else if(failed1 && failed2 && !alreadyShowedFailed && mc.currentFrame >= 200)
         {
            alreadyShowedFailed = true;
            Log.CustomMetric("Attempt To Play Off Site");
            _loc6_ = new Bitmap(new BitmapData(stage.stageWidth,stage.stageHeight,true,4294967295));
            addChild(_loc6_);
            _loc7_ = new TextFormat();
            _loc7_.color = 0;
            _loc7_.size = 16;
            _loc7_.align = "center";
            _loc7_.bold = true;
            _loc7_.font = "system";
            _loc8_ = new TextField();
            _loc8_.width = _loc6_.width - 16;
            _loc8_.height = _loc6_.height - 16;
            _loc8_.y = 8;
            _loc8_.multiline = true;
            _loc8_.wordWrap = true;
            _loc8_.embedFonts = true;
            _loc8_.defaultTextFormat = _loc7_;
            if(HB.IS_GENERIC)
            {
               _loc8_.text = "It looks like somebody copied this game without HalfBot\'s permission.  Just click anywhere, or copy-paste this URL into your browser.\n\n" + HB.COMPANY_URL + "\n\nto play the game at our site.  Thanks, and have fun!";
            }
            else if(HB.IS_GAME_BUTLER)
            {
               _loc8_.text = "It looks like somebody copied this game without GamesButler\'s permission.  Just click anywhere, or copy-paste this URL into your browser.\n\n" + "http://www.gamesbutler.com" + "\n\nto play the game at our site.  Thanks, and have fun!";
               _loc8_.text = _loc8_.text + " error: " + root.loaderInfo.url;
            }
            addChild(_loc8_);
            _loc8_.addEventListener(MouseEvent.CLICK,goToMyURL);
            _loc6_.addEventListener(MouseEvent.CLICK,goToMyURL);
         }
      }
      
      private function onComplete(param1:Event) : void
      {
         l = m_swf.getChildAt(0) as Loader;
         mc = l.content as MovieClip;
         mc.gotoAndPlay(0);
      }
      
      override protected function create() : void
      {
         var _loc1_:Bitmap = new bg();
         m_swf = new Swf();
         m_swf.x = 0;
         if(HB.CPM_ENABLED)
         {
            m_swf.y = -135;
         }
         else
         {
            m_swf.y = 0;
         }
         _min = 0;
         if(!FlxG.debug)
         {
            _min = minDisplayTime * 1000;
         }
         _buffer = new Sprite();
         _buffer.scaleX = 1;
         _buffer.scaleY = 1;
         addChild(_buffer);
         _width = stage.stageWidth / _buffer.scaleX;
         _height = stage.stageHeight / _buffer.scaleY;
         _buffer.addChild(new Bitmap(new BitmapData(_width,_height,false,0)));
         _buffer.addChild(_loc1_);
         m_swf.addEventListener(Event.COMPLETE,onComplete);
         var _loc2_:String = "3174Q0BF8C32B";
         if(HB.CPM_ENABLED)
         {
            ad = new AdLoader(_loc2_);
            ad.x = 320 / 2 - 150;
            ad.y = 200;
            _buffer.addChild(ad);
         }
         _buffer.addChild(m_swf);
      }
   }
}

