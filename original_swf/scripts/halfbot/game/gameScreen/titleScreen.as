package halfbot.game.gameScreen
{
   import SWFStats.*;
   import com.bit101.components.*;
   import com.gskinner.motion.GTweener;
   import flash.display.Loader;
   import flash.display.MovieClip;
   import flash.events.*;
   import flash.geom.*;
   import flash.net.*;
   import flash.utils.*;
   import halfbot.game.gameObjects.*;
   import halfbot.game.system.*;
   import org.flixel.*;
   
   public class titleScreen extends FlxState
   {
      
      private var ImgHelp:Class = titleScreen_ImgHelp;
      
      public var waitTimeOut:int = 3;
      
      public var loader:URLLoader = new URLLoader();
      
      public var mc:MovieClip = null;
      
      public var errorGame:FlxText;
      
      public var nextGameState:FlxState;
      
      private var ImgMore:Class = titleScreen_ImgMore;
      
      public var playRequested:Boolean = false;
      
      private var trans:Class = titleScreen_trans;
      
      public var waitforload:* = true;
      
      private var ImgGB:Class = titleScreen_ImgGB;
      
      public var theMusic:Class = titleScreen_theMusic;
      
      public var startGameShadow:FlxText;
      
      public var errorGameShadow:FlxText;
      
      public var controlesGame:FlxText;
      
      public var waitingForVariable:Boolean = true;
      
      public var controlesGameShadow:FlxText;
      
      public var l:Loader;
      
      public var creditsRequested:Boolean = false;
      
      private var animations:MovieClip;
      
      public var startGame:FlxText;
      
      public function titleScreen()
      {
         super();
      }
      
      public function serverError(param1:Event) : void
      {
         trace("Server Error!");
         waitingForVariable = false;
         if(HB.IS_GENERIC)
         {
            errorGameShadow.visible = true;
            errorGame.visible = true;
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
      
      override public function render() : void
      {
         if(waitforload)
         {
            return;
         }
         super.render();
      }
      
      internal function ShowScores() : void
      {
         HighScores.Scores(false,"HighScores",this.DisplayScores);
      }
      
      protected function helpButtonPress() : void
      {
         if(!waitingForVariable && !creditsRequested && !playRequested)
         {
            creditsRequested = true;
            mc.gotoAndPlay(0);
            nextGameState = new creditsScreen();
         }
      }
      
      private function onComplete(param1:Event) : void
      {
         l = animations.getChildAt(0) as Loader;
         mc = l.content as MovieClip;
         mc.gotoAndPlay(13);
         waitforload = false;
      }
      
      public function fadeStart(param1:*) : void
      {
         if(startGame.alpha == 1)
         {
            GTweener.to(startGame,1,{"alpha":0},{"onComplete":fadeStart});
            GTweener.to(startGameShadow,1.5,{"alpha":0});
         }
         else
         {
            GTweener.to(startGame,1,{"alpha":1},{"onComplete":fadeStart});
            GTweener.to(startGameShadow,1.5,{"alpha":1});
         }
      }
      
      public function timeOut(param1:*) : void
      {
         if(waitingForVariable)
         {
            waitingForVariable = false;
            if(HB.IS_GENERIC)
            {
               errorGameShadow.visible = true;
               errorGame.visible = true;
            }
         }
      }
      
      override public function update() : void
      {
         super.update();
         if(waitingForVariable)
         {
            startGameShadow.text = "Loading Highscores. Please Wait ...";
            startGame.text = "Loading Highscores. Please Wait ...";
         }
         else
         {
            startGameShadow.text = "Press Space Bar To Start";
            startGame.text = "Press Space Bar To Start";
         }
         if(FlxG.keys.justPressed("SPACE") && !waitingForVariable && !playRequested && !creditsRequested)
         {
            playRequested = true;
            mc.gotoAndPlay(0);
            nextGameState = new BlocksGameScreen();
         }
         if(FlxG.keys.justPressed("C") && !waitingForVariable && !creditsRequested && !playRequested)
         {
            creditsRequested = true;
            mc.gotoAndPlay(0);
            nextGameState = new creditsScreen();
         }
         if((playRequested || creditsRequested) && mc.currentFrame == 12)
         {
            Log.Play();
            FlxG.state = nextGameState;
         }
      }
      
      public function varsLoaded(param1:Event) : void
      {
         var _loc2_:int = 0;
         while(_loc2_ < 10)
         {
            if(Boolean(loader.data) && Boolean(loader.data["name" + (_loc2_ + 1)]))
            {
               HB_Data_Engine.sharedObject.data["name" + _loc2_] = loader.data["name" + (_loc2_ + 1)];
               HB_Data_Engine.sharedObject.data["score" + _loc2_] = loader.data["score" + (_loc2_ + 1)];
            }
            else
            {
               HB_Data_Engine.sharedObject.data["score" + _loc2_] = 0;
               HB_Data_Engine.sharedObject.data["name" + _loc2_] = "Empty";
            }
            _loc2_++;
         }
         HB_Data_Engine.lastScoreObtain = getTimer();
         HB_Data_Engine.saveData();
         waitingForVariable = false;
      }
      
      private function goToMyURL(param1:MouseEvent = null) : void
      {
         navigateToURL(new URLRequest(HB.COMPANY_URL));
      }
      
      internal function DisplayScores(param1:Array) : void
      {
         var _loc3_:Object = null;
         var _loc2_:* = 0;
         while(_loc2_ < 10)
         {
            if(param1 != null && _loc2_ < param1.length)
            {
               _loc3_ = param1[_loc2_];
               trace("Got gcore with name " + _loc3_.Name + " and score " + _loc3_.Points);
               HB_Data_Engine.sharedObject.data["name" + _loc2_] = _loc3_.Name;
               HB_Data_Engine.sharedObject.data["score" + _loc2_] = _loc3_.Points;
            }
            else
            {
               HB_Data_Engine.sharedObject.data["score" + _loc2_] = 0;
               HB_Data_Engine.sharedObject.data["name" + _loc2_] = "Empty";
            }
            _loc2_++;
         }
         waitingForVariable = false;
      }
      
      private function goToHBURL(param1:MouseEvent = null) : void
      {
         if(FlxG.mouse.x > 90 && FlxG.mouse.x < 200)
         {
            if(FlxG.mouse.y > 450)
            {
               navigateToURL(new URLRequest("http://www.halfbot.com"));
            }
         }
      }
      
      override public function create() : void
      {
         var _loc4_:* = undefined;
         var _loc5_:FlxSprite = null;
         var _loc6_:FlxSprite = null;
         var _loc7_:* = undefined;
         var _loc9_:FlxSprite = null;
         var _loc10_:* = undefined;
         var _loc1_:Class = titleScreen_blockman_title;
         HB_Data_Engine.initializeSoundSaveData();
         var _loc2_:* = new FlxButton(0,0,goToHBURL);
         var _loc3_:FlxSprite = new FlxSprite(0,0,_loc1_);
         _loc2_.scrollFactor.y = 0;
         _loc2_.loadGraphic(_loc3_);
         add(_loc2_);
         startGameShadow = new FlxText(1,FlxG.height - 51 + 1,FlxG.width);
         startGameShadow.scrollFactor.y = 0;
         startGameShadow.scrollFactor.x = 0;
         startGameShadow.setFormat("system",8,0,"center");
         add(startGameShadow);
         startGameShadow.text = "SPACE BAR TO START";
         startGame = new FlxText(0,FlxG.height - 51,FlxG.width);
         startGame.scrollFactor.y = 0;
         startGame.scrollFactor.x = 0;
         startGame.setFormat("system",8,268435455,"center");
         add(startGame);
         startGame.text = "SPACE BAR TO START";
         controlesGameShadow = new FlxText(1,FlxG.height - 20 + 1,FlxG.width);
         controlesGameShadow.scrollFactor.y = 0;
         controlesGameShadow.scrollFactor.x = 0;
         controlesGameShadow.setFormat("system",8,0,"center");
         controlesGameShadow.alpha = 1;
         add(controlesGameShadow);
         controlesGameShadow.text = "(c) 2010 Halfbot.com";
         controlesGame = new FlxText(0,FlxG.height - 20,FlxG.width);
         controlesGame.scrollFactor.y = 0;
         controlesGame.scrollFactor.x = 0;
         controlesGame.setFormat("system",8,9924659,"center");
         controlesGame.alpha = 1;
         add(controlesGame);
         controlesGame.text = "(c) 2010 Halfbot.com";
         errorGameShadow = new FlxText(1,FlxG.height - 65 + 1,FlxG.width);
         errorGameShadow.scrollFactor.y = 0;
         errorGameShadow.scrollFactor.x = 0;
         errorGameShadow.setFormat("system",8,0,"center");
         errorGameShadow.alpha = 0.9;
         add(errorGameShadow);
         errorGameShadow.visible = false;
         errorGameShadow.text = "SERVER: GLOBAL SCORES FAILED TO LOAD!";
         errorGame = new FlxText(0,FlxG.height - 65,FlxG.width);
         errorGame.scrollFactor.y = 0;
         errorGame.scrollFactor.x = 0;
         errorGame.setFormat("system",8,11145489,"center");
         errorGame.alpha = 0.9;
         add(errorGame);
         errorGame.visible = false;
         errorGame.text = "SERVER: GLOBAL SCORES FAILED TO LOAD!";
         fadeStart(null);
         FlxG.mouse.show();
         _loc4_ = new FlxButton(5,FlxG.height - 40,helpButtonPress);
         _loc5_ = new FlxSprite(0,0,ImgHelp);
         _loc4_.scrollFactor.y = 0;
         _loc5_.scale.x = 1;
         _loc5_.scale.y = 1;
         _loc4_.loadGraphic(_loc5_);
         add(_loc4_);
         _loc6_ = new FlxSprite(0,0,this.ImgMore);
         _loc7_ = new FlxButton(FlxG.width / 2 - _loc6_.width / 2,FlxG.height - 85,moreButtonPress);
         _loc7_.scrollFactor.y = 0;
         _loc6_.scale.x = 1;
         _loc6_.scale.y = 1;
         _loc7_.loadGraphic(_loc6_);
         add(_loc7_);
         if(HB.IS_GAME_BUTLER)
         {
            _loc9_ = new FlxSprite(0,0,this.ImgGB);
            _loc10_ = new FlxButton(FlxG.width / 2 - _loc9_.width / 2,10,moreButtonPress);
            _loc10_.scrollFactor.y = 0;
            _loc9_.scale.x = 1;
            _loc9_.scale.y = 1;
            _loc10_.loadGraphic(_loc9_);
            add(_loc10_);
         }
         FlxG.play(theMusic,0.5,true);
         var _loc8_:Boolean = false;
         if(getTimer() - HB_Data_Engine.lastScoreObtain <= 60 * 1000 * 5)
         {
         }
         ShowScores();
         GTweener.to(this,10,{"waitTimeOut":0},{"onComplete":timeOut});
         animations = MovieClip(new trans());
         animations.addEventListener(Event.COMPLETE,onComplete);
         addChild(animations);
      }
   }
}

