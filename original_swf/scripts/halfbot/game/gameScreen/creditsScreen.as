package halfbot.game.gameScreen
{
   import SWFStats.*;
   import com.bit101.components.*;
   import flash.display.Loader;
   import flash.display.MovieClip;
   import flash.events.*;
   import flash.geom.*;
   import flash.net.*;
   import flash.utils.*;
   import halfbot.game.gameObjects.*;
   import halfbot.game.system.*;
   import org.flixel.*;
   
   public class creditsScreen extends FlxState
   {
      
      internal var trans:Class = creditsScreen_trans;
      
      public var waitTimeOut:int = 10;
      
      public var loader:URLLoader = new URLLoader();
      
      public var backtogame:* = false;
      
      public var mc:MovieClip = null;
      
      public var errorGame:FlxText;
      
      public var nextGameState:FlxState;
      
      public var controlesGame:FlxText;
      
      public var waitingForVariable:Boolean = true;
      
      public var errorGameShadow:FlxText;
      
      public var controlesGameShadow:FlxText;
      
      public var playRequested:Boolean = false;
      
      private var ImgBack:Class = creditsScreen_ImgBack;
      
      public var l:Loader;
      
      public var startGameShadow:FlxText;
      
      public var waitforload:* = true;
      
      public var startGame:FlxText;
      
      private var animations:MovieClip;
      
      public var theMusic:Class = creditsScreen_theMusic;
      
      private var ImgGB:Class = creditsScreen_ImgGB;
      
      public function creditsScreen()
      {
         super();
      }
      
      override public function update() : void
      {
         super.update();
         if(FlxG.keys.justPressed("SPACE") && !playRequested)
         {
            playRequested = true;
            mc.gotoAndPlay(0);
            nextGameState = new titleScreen();
         }
         if(playRequested && mc.currentFrame == 12)
         {
            FlxG.state = nextGameState;
         }
      }
      
      override public function create() : void
      {
         var _loc7_:FlxSprite = null;
         var _loc8_:* = undefined;
         var _loc1_:Class = creditsScreen_blockman_title;
         var _loc2_:* = new FlxButton(0,0,goToHBURL);
         var _loc3_:FlxSprite = new FlxSprite(0,0,_loc1_);
         _loc2_.scrollFactor.y = 0;
         _loc2_.loadGraphic(_loc3_);
         add(_loc2_);
         FlxG.play(theMusic,0.5,true);
         var _loc4_:Boolean = false;
         FlxG.mouse.show();
         var _loc5_:* = new FlxButton(5,FlxG.height - 40,backButtonPress);
         var _loc6_:FlxSprite = new FlxSprite(0,0,ImgBack);
         _loc5_.scrollFactor.y = 0;
         _loc6_.scale.x = 1;
         _loc6_.scale.y = 1;
         _loc5_.loadGraphic(_loc6_);
         add(_loc5_);
         if(HB.IS_GAME_BUTLER)
         {
            _loc7_ = new FlxSprite(0,0,this.ImgGB);
            _loc8_ = new FlxButton(FlxG.width / 2 - _loc7_.width / 2 + 80,FlxG.height - _loc7_.height - 10,moreButtonPress);
            _loc8_.scrollFactor.y = 0;
            _loc7_.scale.x = 1;
            _loc7_.scale.y = 1;
            _loc8_.loadGraphic(_loc7_);
            add(_loc8_);
         }
         animations = MovieClip(new trans());
         animations.addEventListener(Event.COMPLETE,onComplete);
         addChild(animations);
      }
      
      protected function backButtonPress() : void
      {
         if(!playRequested)
         {
            playRequested = true;
            mc.gotoAndPlay(0);
            if(backtogame)
            {
               nextGameState = new BlocksGameScreen();
            }
            else
            {
               nextGameState = new titleScreen();
            }
         }
      }
      
      protected function moreButtonPress() : void
      {
         if(HB.IS_GENERIC)
         {
            FlxU.openURL("http://www.halfbot.com");
         }
         else if(HB.IS_GAME_BUTLER)
         {
            FlxU.openURL("http://www.gamesbutler.com/");
         }
      }
      
      private function goToMyURL(param1:MouseEvent = null) : void
      {
         navigateToURL(new URLRequest(HB.COMPANY_URL));
      }
      
      override public function render() : void
      {
         if(waitforload)
         {
            return;
         }
         super.render();
      }
      
      private function goToHBURL(param1:MouseEvent = null) : void
      {
         if(FlxG.mouse.y < 260)
         {
            navigateToURL(new URLRequest("http://www.halfbot.com"));
         }
      }
      
      private function onComplete(param1:Event) : void
      {
         l = animations.getChildAt(0) as Loader;
         mc = l.content as MovieClip;
         mc.gotoAndPlay(13);
         waitforload = false;
      }
   }
}

