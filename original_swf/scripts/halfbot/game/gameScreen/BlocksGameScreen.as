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
   import flash.system.Security;
   import flash.ui.Mouse;
   import flash.utils.*;
   import halfbot.game.gameObjects.*;
   import halfbot.game.system.HB;
   import halfbot.game.system.HB_Data_Engine;
   import org.flixel.*;
   import org.flixel.data.FlxKong;
   import org.flixel.data.FlxNG;
   
   public class BlocksGameScreen extends FlxState
   {
      
      private var lastScroll:Number = 0;
      
      private var ImgDebris:Class = BlocksGameScreen_ImgDebris;
      
      private var background_image:Class = BlocksGameScreen_background_image;
      
      private var highScore:FlxText;
      
      public var loader:URLLoader = new URLLoader();
      
      public var waitforload:Boolean = true;
      
      public var nextGameState:FlxState;
      
      private var maxHeightSmall:FlxText;
      
      public var restartRequested:* = false;
      
      public var restartGameShadow:FlxText;
      
      public var waitTimeOut:int = 10;
      
      private var background_beam:Class = BlocksGameScreen_background_beam;
      
      private var ImgBG:Class = BlocksGameScreen_ImgBG;
      
      private var _forGround:FlxGroup;
      
      private var background_city_image:Class = BlocksGameScreen_background_city_image;
      
      private var twitterButtonBig:FlxButton;
      
      private var nameSmall:FlxText;
      
      private var background_overlay:Class = BlocksGameScreen_background_overlay;
      
      public var bestScoresArray:Array = new Array();
      
      private var lastQuakeTime:Number = 0;
      
      private var playerJustStarted:Boolean = true;
      
      private var ImgTwitter:Class = BlocksGameScreen_ImgTwitter;
      
      private var initialsInput:FlxInputText;
      
      private var SoundEffectQuake:Class = BlocksGameScreen_SoundEffectQuake;
      
      private var highScoreShadow:FlxText;
      
      public var theMusic:Class = BlocksGameScreen_theMusic;
      
      private var waitForLoadVars:Boolean = false;
      
      private var beam1:FlxSprite;
      
      private var submitButton:FlxButton;
      
      public var l:Loader;
      
      private var animations:MovieClip;
      
      private var startingMeters:int = -2;
      
      public var moreGames:FlxButton;
      
      private var background_banner1:Class = BlocksGameScreen_background_banner1;
      
      private var sideBar1:FlxSprite;
      
      private var sideBar2:FlxSprite;
      
      private var localCamera:camera_block;
      
      private var scoreBox2:FlxText;
      
      private var sideBar0:FlxSprite;
      
      private var distanceHeight:uint = 1;
      
      public var loader2:URLLoader = new URLLoader();
      
      public var HighScoreModuleLoadingComplete:Boolean;
      
      private var _bullets:FlxGroup;
      
      private var lastTime:Number = 0;
      
      private var ImgHelp:Class = BlocksGameScreen_ImgHelp;
      
      private var banner1:FlxSprite;
      
      private var banner2:FlxSprite;
      
      private var enterName:FlxText;
      
      public var HighScoreModule:* = null;
      
      private var twitterButton:FlxButton;
      
      private var background_banner2:Class = BlocksGameScreen_background_banner2;
      
      private var ImgTwitterBig:Class = BlocksGameScreen_ImgTwitterBig;
      
      private var enterNameShadow:FlxText;
      
      public var ng1:Boolean = false;
      
      public var ng2:Boolean = false;
      
      private var ImgSubmit:Class = BlocksGameScreen_ImgSubmit;
      
      public var mc:MovieClip = null;
      
      public var restartGame:FlxText;
      
      private var ImgTiles:Class = BlocksGameScreen_ImgTiles;
      
      private var _blocks:FlxGroup;
      
      private var gameOverShadow:FlxText;
      
      private var maxHeight:FlxText;
      
      private var bestbar:FlxSprite;
      
      private var gameIsOver:Boolean = false;
      
      private var thePlayer:player;
      
      private var gibs:FlxEmitter;
      
      private var ImgMap:Class = BlocksGameScreen_ImgMap;
      
      private var maxHeightShadow:FlxText;
      
      private var ImgBestLine:Class = BlocksGameScreen_ImgBestLine;
      
      public var HighScoreModuleLoader:Loader = new Loader();
      
      private var bottomLine:FlxSprite;
      
      internal var trans:Class = BlocksGameScreen_trans;
      
      private var _background:FlxGroup;
      
      private var SoundEffect1:Class = BlocksGameScreen_SoundEffect1;
      
      private var SoundEffect2:Class = BlocksGameScreen_SoundEffect2;
      
      private var _objects:FlxGroup;
      
      private var waitingForVariable:Boolean = false;
      
      private var scoreBox:FlxText;
      
      public var helpButton:FlxButton;
      
      private var maxHeightNum:int = 0;
      
      private var gameOver:FlxText;
      
      private var topLine:FlxSprite;
      
      public var creditsRequested:Boolean = false;
      
      private var ImgGibs:Class = BlocksGameScreen_ImgGibs;
      
      public function BlocksGameScreen()
      {
         super();
      }
      
      protected function submitButtonPress() : void
      {
         if(initialsInput.getText() == "" || !submitButton.visible)
         {
            return;
         }
         waitingForVariable = true;
         HighScores.Submit(initialsInput.getText(),uint(startingMeters + distanceHeight / 8),"HighScores",oncomplete,false);
         GTweener.to(this,10,{"waitTimeOut":0},{"onComplete":timeOut});
         initialsInput.visible = false;
         submitButton.visible = false;
         enterName.visible = false;
         enterNameShadow.visible = false;
      }
      
      public function varsLoaded2(param1:Event) : void
      {
         var _loc2_:int = 0;
         while(_loc2_ < 10)
         {
            if(Boolean(loader2.data) && Boolean(loader2.data["name" + (_loc2_ + 1)]))
            {
               HB_Data_Engine.sharedObject.data["name" + _loc2_] = loader2.data["name" + (_loc2_ + 1)];
               HB_Data_Engine.sharedObject.data["score" + _loc2_] = loader2.data["score" + (_loc2_ + 1)];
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
      
      override public function create() : void
      {
         var _loc1_:FlxSprite = null;
         var _loc2_:FlxSprite = null;
         _loc1_ = new FlxSprite(0,0,background_image);
         _loc1_.scrollFactor.y = 0;
         add(_loc1_);
         _loc2_ = new FlxSprite(0,100,background_city_image);
         _loc2_.scrollFactor.y = 0.3;
         add(_loc2_);
         gibs = new FlxEmitter();
         gibs.delay = -10;
         gibs.gravity = 100;
         gibs.setYSpeed(-100,100);
         gibs.setXSpeed(-50,50);
         var _loc3_:int = 0;
         while(_loc3_ < 8)
         {
            gibs.add(new gib(ImgDebris));
            _loc3_++;
         }
         add(gibs);
         FlxG.mouse.hide();
         Mouse.show();
         if(HB.EDITOR)
         {
            setupEditor();
         }
         restart();
         animations = MovieClip(new trans());
         animations.addEventListener(Event.COMPLETE,onComplete);
         addChild(animations);
         FlxG.play(theMusic,0.5,true);
      }
      
      public function restart() : *
      {
         var _loc1_:FlxTileblock = null;
         var _loc4_:FlxSprite = null;
         var _loc5_:URLRequest = null;
         var _loc6_:int = 0;
         var _loc7_:String = null;
         if(HB.IS_GAME_BUTLER && !HB.KONG && !HB.IS_VIRAL && !HB.NEWGROUNDS)
         {
            Security.allowDomain("http://www.gamesbutler.com/");
            addChild(HighScoreModuleLoader);
            _loc5_ = new URLRequest("http://gamesbutler.com/HighScoreModule?rnd=" + Math.random());
            HighScoreModuleLoader.contentLoaderInfo.addEventListener(Event.INIT,HighScoreModuleInitHandler);
            HighScoreModuleLoader.contentLoaderInfo.addEventListener(Event.COMPLETE,HighScoreModuleInitHandler);
            HighScoreModuleLoader.load(_loc5_);
         }
         else if(HB.KONG)
         {
            if(!FlxG.kong)
            {
               (FlxG.kong = parent.addChild(new FlxKong()) as FlxKong).init();
            }
         }
         else if(HB.NEWGROUNDS)
         {
            if(!FlxG.newgrounds)
            {
               (FlxG.newgrounds = parent.addChild(new FlxNG()) as FlxNG).init();
            }
         }
         _blocks = new FlxGroup();
         _objects = new FlxGroup();
         _forGround = new FlxGroup();
         _background = new FlxGroup();
         _bullets = new FlxGroup();
         _loc1_ = new FlxTileblock(0,480 - 16,320,16);
         _loc1_.loadGraphic(ImgTiles);
         beam1 = new scrollingSprites(0,-FlxG.height / 10,background_beam);
         beam1.scrollFactor.y = 0.8;
         _background.add(beam1);
         if(HB_Data_Engine.bestHeight >= 10)
         {
            bestbar = new FlxSprite(0,FlxG.height - 95 - HB_Data_Engine.bestHeight * 8,ImgBestLine);
            _background.add(bestbar);
            bestbar.alpha = 0.6;
            bestbar.scrollFactor.y = 1;
            bestbar.visible = true;
            nameSmall = new FlxText(20,FlxG.height - 95 - HB_Data_Engine.bestHeight * 8 - 6,FlxG.width - 20);
            nameSmall.scrollFactor.y = 1;
            nameSmall.alpha = bestbar.alpha;
            nameSmall.setFormat("system",8,268435455,"left");
            _background.add(nameSmall);
            nameSmall.text = "BEST";
            nameSmall.visible = true;
            maxHeightSmall = new FlxText(-20,FlxG.height - 95 - HB_Data_Engine.bestHeight * 8 - 6,FlxG.width);
            maxHeightSmall.scrollFactor.y = 1;
            maxHeightSmall.alpha = bestbar.alpha;
            maxHeightSmall.setFormat("system",8,268435455,"right");
            _background.add(maxHeightSmall);
            maxHeightSmall.text = HB_Data_Engine.bestHeight + "m";
            maxHeightSmall.visible = true;
            bestScoresArray.push(bestbar);
            bestScoresArray.push(nameSmall);
            bestScoresArray.push(maxHeightSmall);
         }
         var _loc2_:int = 0;
         while(_loc2_ < 5)
         {
            _loc6_ = int(HB_Data_Engine.sharedObject.data["score" + _loc2_]);
            _loc7_ = HB_Data_Engine.sharedObject.data["name" + _loc2_];
            if(_loc6_ != 0 && _loc7_ != null && _loc6_ > 50)
            {
               trace("Loaded " + _loc7_ + " with score " + _loc6_);
               bestbar = new FlxSprite(0,FlxG.height - 95 - _loc6_ * 8,ImgBestLine);
               _background.add(bestbar);
               bestbar.alpha = 0.6;
               bestbar.scrollFactor.y = 1;
               bestbar.visible = false;
               bestbar.color = 16563018;
               nameSmall = new FlxText(20,FlxG.height - 95 - _loc6_ * 8 - 6,FlxG.width - 20);
               nameSmall.scrollFactor.y = 1;
               nameSmall.alpha = bestbar.alpha;
               nameSmall.setFormat("system",8,268435455,"left");
               _background.add(nameSmall);
               nameSmall.text = _loc7_.toUpperCase();
               nameSmall.visible = false;
               nameSmall.color = 16563018;
               maxHeightSmall = new FlxText(-20,FlxG.height - 95 - _loc6_ * 8 - 6,FlxG.width);
               maxHeightSmall.scrollFactor.y = 1;
               maxHeightSmall.alpha = bestbar.alpha;
               maxHeightSmall.setFormat("system",8,268435455,"right");
               _background.add(maxHeightSmall);
               maxHeightSmall.text = _loc6_ + "m";
               maxHeightSmall.visible = false;
               maxHeightSmall.color = 16563018;
               bestScoresArray.push(bestbar);
               bestScoresArray.push(nameSmall);
               bestScoresArray.push(maxHeightSmall);
            }
            _loc2_++;
         }
         banner1 = new FlxSprite(0,FlxG.height - 95 - 113,background_banner1);
         banner1.scrollFactor.y = 1;
         banner1.visible = true;
         _background.add(banner1);
         banner2 = new FlxSprite(0,FlxG.height - 95 - 700,background_banner2);
         banner2.scrollFactor.y = 1;
         banner2.visible = true;
         _background.add(banner2);
         add(_background);
         background_banner1;
         if(HB_Data_Engine.bestHeight < 10)
         {
         }
         thePlayer = new player(170,480 - 100,_bullets.members);
         add(thePlayer);
         var _loc3_:* = 0;
         while(_loc3_ < 8)
         {
            _bullets.add(new bullet());
            _loc3_++;
         }
         _blocks.add(new StartFloor(0,480 - 95));
         localCamera = new camera_block(thePlayer.x,thePlayer.y,thePlayer);
         localCamera.visible = false;
         add(localCamera);
         add(_objects);
         add(_blocks);
         add(_bullets);
         FlxU.collide(thePlayer,_objects);
         FlxU.collide(thePlayer,_blocks);
         FlxU.collide(_blocks,_objects);
         FlxU.collide(_objects,_objects);
         FlxU.overlap(thePlayer,_blocks,blockCollidePlayer);
         FlxU.overlap(thePlayer,_objects,blockCollidePlayer);
         FlxU.overlap(_objects,_objects,blockCollided);
         FlxU.overlap(_blocks,_objects,blockCollided);
         FlxU.overlap(_bullets,_objects,overlapped);
         FlxG.follow(localCamera,1);
         FlxG.followAdjust(0,0);
         FlxG.followBounds(0,-20000000,320,480);
         sideBar0 = new scrollingSprites(0,0,background_overlay,753);
         sideBar0.scrollFactor.y = 1.5;
         _forGround.add(sideBar0);
         sideBar1 = new scrollingSprites(0,251,background_overlay,753);
         sideBar1.scrollFactor.y = 1.5;
         _forGround.add(sideBar1);
         sideBar2 = new scrollingSprites(0,-251,background_overlay,753);
         sideBar2.scrollFactor.y = 1.5;
         _forGround.add(sideBar2);
         sideBar2 = new scrollingSprites(0,-251,background_overlay,753);
         sideBar2.scrollFactor.y = 1.5;
         _forGround.add(sideBar2);
         add(_forGround);
         scoreBox2 = new FlxText(FlxG.width / 2,0,FlxG.width / 2);
         scoreBox2.scrollFactor.y = 0;
         scoreBox2.scrollFactor.x = 0;
         scoreBox2.setFormat("system",32,0,"right");
         add(scoreBox2);
         scoreBox = new FlxText(FlxG.width / 2 + 1,0 + 1,FlxG.width / 2);
         scoreBox.scrollFactor.y = 0;
         scoreBox.scrollFactor.x = 0;
         scoreBox.setFormat("system",32,268435455,"right");
         scoreBox.scale.x = 1;
         scoreBox.scale.y = 1;
         add(scoreBox);
         gameOverShadow = new FlxText(1,FlxG.height / 4 + 1,FlxG.width);
         gameOverShadow.scrollFactor.y = 0;
         gameOverShadow.scrollFactor.x = 0;
         gameOverShadow.setFormat("system",32,0,"center");
         add(gameOverShadow);
         gameOverShadow.text = "GAME OVER";
         gameOverShadow.visible = false;
         gameOver = new FlxText(0,FlxG.height / 4,FlxG.width);
         gameOver.scrollFactor.y = 0;
         gameOver.scrollFactor.x = 0;
         gameOver.setFormat("system",32,268435455,"center");
         add(gameOver);
         gameOver.text = "GAME OVER";
         gameOver.visible = false;
         highScoreShadow = new FlxText(1,FlxG.height / 4 + 30 + 1,FlxG.width);
         highScoreShadow.scrollFactor.y = 0;
         highScoreShadow.scrollFactor.x = 0;
         highScoreShadow.setFormat("system",32,0,"center");
         add(highScoreShadow);
         highScoreShadow.text = "" + 200 + "m";
         highScoreShadow.visible = false;
         highScore = new FlxText(0,FlxG.height / 4 + 30,FlxG.width);
         highScore.scrollFactor.y = 0;
         highScore.scrollFactor.x = 0;
         highScore.setFormat("system",32,268435455,"center");
         add(highScore);
         highScore.text = "" + 200 + "m";
         highScore.visible = false;
         enterNameShadow = new FlxText(1,FlxG.height / 4 + 70 + 1,FlxG.width);
         enterNameShadow.scrollFactor.y = 0;
         enterNameShadow.scrollFactor.x = 0;
         enterNameShadow.setFormat("system",16,0,"center");
         add(enterNameShadow);
         enterNameShadow.text = "ENTER YOUR NAME:";
         enterNameShadow.visible = false;
         enterName = new FlxText(0,FlxG.height / 4 + 70,FlxG.width);
         enterName.scrollFactor.y = 0;
         enterName.scrollFactor.x = 0;
         enterName.setFormat("system",16,268435455,"center");
         add(enterName);
         enterName.text = "ENTER YOUR NAME:";
         enterName.visible = false;
         twitterButton = new FlxButton(FlxG.width - 20,FlxG.height - 20,twitterButtonPress);
         _loc4_ = new FlxSprite(0,0,ImgTwitter);
         twitterButton.scrollFactor.y = 0;
         _loc4_.scale.x = 1;
         _loc4_.scale.y = 1;
         twitterButton.loadGraphic(_loc4_);
         add(twitterButton);
         maxHeightNum = HB_Data_Engine.bestHeight;
         maxHeightShadow = new FlxText(-19,FlxG.height - 18,FlxG.width);
         maxHeightShadow.scrollFactor.y = 0;
         maxHeightShadow.scrollFactor.x = 0;
         maxHeightShadow.setFormat("system",8,0,"right");
         add(maxHeightShadow);
         maxHeightShadow.text = "BEST " + HB_Data_Engine.bestHeight + "m";
         maxHeightShadow.visible = true;
         maxHeight = new FlxText(-20,FlxG.height - 18,FlxG.width);
         maxHeight.scrollFactor.y = 0;
         maxHeight.scrollFactor.x = 0;
         maxHeight.setFormat("system",8,268435455,"right");
         add(maxHeight);
         maxHeight.text = "BEST " + HB_Data_Engine.bestHeight + "m";
         maxHeight.visible = true;
         helpButton = new FlxButton(5,FlxG.height - 40,helpButtonPress);
         _loc4_ = new FlxSprite(0,0,ImgHelp);
         helpButton.scrollFactor.y = 0;
         helpButton.visible = false;
         _loc4_.scale.x = 1;
         _loc4_.scale.y = 1;
         helpButton.loadGraphic(_loc4_);
         add(helpButton);
      }
      
      public function showGameOver() : *
      {
         gameIsOver = true;
         highScoreShadow.text = "" + uint(startingMeters + distanceHeight / 8) + "m";
         highScore.text = "" + uint(startingMeters + distanceHeight / 8) + "m";
         maxHeightNum = uint(startingMeters + distanceHeight / 8) > maxHeightNum ? int(uint(startingMeters + distanceHeight / 8)) : maxHeightNum;
         Log.LevelAverageMetric("Death",1,uint(startingMeters + distanceHeight / 8));
         if(HB_Data_Engine.bestHeight < 10000000)
         {
            HB_Data_Engine.bestHeight = maxHeightNum;
            HB_Data_Engine.saveData();
         }
         else
         {
            HB_Data_Engine.bestHeight = 0;
            HB_Data_Engine.saveData();
         }
         helpButton.visible = true;
         var _loc1_:int = 195;
         initialsInput = new FlxInputText((FlxG.width - _loc1_) / 2,enterName.y + 25,_loc1_,35,HB_Data_Engine.lastNameEntered,16777215,null,32) as FlxInputText;
         submitButton = new FlxButton(FlxG.width / 2,enterName.y + 65,submitButtonPress);
         submitButton.loadGraphic(new FlxSprite(0,0,this.ImgSubmit));
         submitButton.scrollFactor.y = 0;
         submitButton.scrollFactor.x = 0;
         submitButton.x -= submitButton.width / 2;
         if(Boolean(HB.IS_GENERIC || HB.KONG) || Boolean(HB.IS_VIRAL) || HB.NEWGROUNDS)
         {
            initialsInput.setMaxLength(5);
            initialsInput.filterMode = FlxInputText.ONLY_ALPHA;
            initialsInput.forceUpperCase = true;
            initialsInput.active = true;
            add(initialsInput);
            add(submitButton);
            enterName.visible = true;
            enterNameShadow.visible = true;
            if(HB.KONG)
            {
               if(FlxG.kong)
               {
                  FlxG.kong.API.stats.submitArray([{
                     "name":"Best Height",
                     "value":HB_Data_Engine.bestHeight
                  },{
                     "name":"Total Distance",
                     "value":uint(startingMeters + distanceHeight / 8)
                  }]);
               }
            }
         }
         else if(HB.IS_GAME_BUTLER && !HB.KONG && !HB.IS_VIRAL && !HB.NEWGROUNDS)
         {
            HighScoreModule.showSubmitScore(uint(startingMeters + distanceHeight / 8),submitComplete);
         }
         gameOver.visible = true;
         highScore.visible = true;
         gameOverShadow.visible = true;
         highScoreShadow.visible = true;
         restartGameShadow = new FlxText(1,FlxG.height - 50 + 1,FlxG.width);
         restartGameShadow.scrollFactor.y = 0;
         restartGameShadow.scrollFactor.x = 0;
         restartGameShadow.setFormat("system",8,0,"center");
         add(restartGameShadow);
         restartGameShadow.text = "SPACE BAR TO RESTART";
         restartGame = new FlxText(0,FlxG.height - 50,FlxG.width);
         restartGame.scrollFactor.y = 0;
         restartGame.scrollFactor.x = 0;
         restartGame.setFormat("system",8,268435455,"center");
         add(restartGame);
         restartGame.text = "SPACE BAR TO RESTART";
         fadeStart(null);
      }
      
      protected function HighScoreModuleInitHandler(param1:*) : *
      {
         if(!HighScoreModuleLoadingComplete)
         {
            HighScoreModule = HighScoreModuleLoader.content;
            HighScoreModule.init("4346","Blocks Cometh");
            HighScoreModuleLoadingComplete = true;
         }
      }
      
      private function randRange(param1:Number, param2:Number) : Number
      {
         return Math.floor(Math.random() * (param2 - param1 + 1)) + param1;
      }
      
      protected function helpButtonPress() : void
      {
         if(!waitingForVariable && !creditsRequested && !restartRequested)
         {
            creditsRequested = true;
            mc.gotoAndPlay(0);
            nextGameState = new creditsScreen();
            (nextGameState as creditsScreen).backtogame = true;
            this.initialsInput.visible = false;
         }
      }
      
      public function blockCollidePlayer(param1:FlxSprite, param2:FlxSprite) : *
      {
         if(thePlayer.y > param2.y)
         {
            thePlayer.kill();
            showGameOver();
         }
      }
      
      public function timeOut(param1:*) : void
      {
         waitingForVariable = false;
      }
      
      internal function oncomplete(param1:Boolean) : *
      {
         if(param1)
         {
            ShowScores();
         }
      }
      
      public function fadeStart(param1:*) : void
      {
         if(restartGame.alpha == 1)
         {
            GTweener.to(restartGame,1.5,{"alpha":0},{"onComplete":fadeStart});
            GTweener.to(restartGameShadow,1.5,{"alpha":0});
         }
         else
         {
            GTweener.to(restartGame,1.5,{"alpha":1},{"onComplete":fadeStart});
            GTweener.to(restartGameShadow,1.5,{"alpha":1});
         }
      }
      
      public function varsLoaded(param1:Event) : void
      {
         var urlReq:URLRequest = null;
         var event:Event = param1;
         try
         {
            urlReq = new URLRequest("http://www.halfbot.com/scoreUpload/blocks_c/get_score2.php?flash=1");
            urlReq.method = URLRequestMethod.GET;
            loader2.dataFormat = URLLoaderDataFormat.VARIABLES;
            loader2.addEventListener(Event.COMPLETE,varsLoaded2);
            loader2.addEventListener(IOErrorEvent.IO_ERROR,serverError);
            loader2.load(urlReq);
            GTweener.to(this,10,{"waitTimeOut":0},{"onComplete":timeOut});
         }
         catch(error:Error)
         {
         }
      }
      
      public function setupEditor() : *
      {
         var _loc1_:Window = new Window(this,HB.SCREEN_WIDTH / 4,0,"Tools");
         _loc1_.width = HB.SCREEN_WIDTH / 2;
         _loc1_.height = HB.SCREEN_HEIGHT / 4;
         _loc1_.hasMinimizeButton = true;
         _loc1_.minimized = true;
         var _loc2_:* = new PushButton(_loc1_.content,10,10,"New Crumb",onClick);
         _loc2_ = new PushButton(_loc1_.content,10,30,"Delete Selected",onClick);
         Mouse.show();
      }
      
      private function onComplete(param1:Event) : void
      {
         l = animations.getChildAt(0) as Loader;
         mc = l.content as MovieClip;
         mc.gotoAndPlay(13);
         waitforload = false;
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
      
      public function blockCollided(param1:FlxSprite, param2:FlxSprite) : *
      {
         if(param1.velocity.y != 0 && param1.y < param2.y)
         {
            param1.y = param2.y - param1.height;
            (param1 as crate).belowObject = param2;
            if(param1.width == 16 && param2.velocity.y == 0)
            {
               FlxG.play(SoundEffect2,0.1,false);
            }
            else if(param2.velocity.y == 0)
            {
               FlxG.play(SoundEffect2,0.2,false);
            }
            param1.velocity.y = 0;
            if(param1 is crate)
            {
               (param1 as crate).dust.play("dust");
               (param1 as crate).dust.visible = true;
            }
         }
         else
         {
            param2.y = param1.y - param2.height;
            (param2 as crate).belowObject = param1;
            if(param2.width == 16 && param1.velocity.y == 0)
            {
               FlxG.play(SoundEffect2,0.1,false);
            }
            else if(param1.velocity.y == 0)
            {
               FlxG.play(SoundEffect2,0.2,false);
            }
            param2.velocity.y = 0;
            if(param2 is crate)
            {
               (param2 as crate).dust.play("dust");
               (param2 as crate).dust.visible = true;
            }
         }
      }
      
      public function serverError(param1:Event) : void
      {
         trace("Server Error!");
         waitingForVariable = false;
      }
      
      internal function ShowScores() : void
      {
         HighScores.Scores(false,"HighScores",this.DisplayScores);
      }
      
      override public function render() : void
      {
         if(waitforload)
         {
            return;
         }
         super.render();
      }
      
      protected function overlapped(param1:FlxObject, param2:FlxObject) : void
      {
         if(param1 is bullet)
         {
            param1.kill();
         }
         if(param2 is crate)
         {
            (param2 as crate).killbygunfire();
         }
      }
      
      protected function twitterButtonPress() : void
      {
         Log.CustomMetric("Clicked Twitter Button");
         if(HB.IS_GENERIC)
         {
            FlxU.openURL("http://twitter.com/home?status=" + encodeURIComponent("Climbed to " + HB_Data_Engine.bestHeight + "m in #TheBlocksCometh. Dare you to do better! Play it at http://www.halfbot.com"));
         }
         else if(HB.IS_GAME_BUTLER)
         {
            FlxU.openURL("http://twitter.com/home?status=" + encodeURIComponent("Climbed to " + HB_Data_Engine.bestHeight + "m in #TheBlocksCometh. Dare you to do better! Play it at http://www.gamesbutler.com/"));
         }
      }
      
      override public function update() : void
      {
         var _loc12_:int = 0;
         var _loc13_:crate = null;
         var _loc14_:int = 0;
         var _loc15_:crate = null;
         var _loc16_:int = 0;
         var _loc17_:crate = null;
         var _loc18_:int = 0;
         super.update();
         if(gameIsOver)
         {
            if((Boolean(restartRequested) || Boolean(creditsRequested)) && mc.currentFrame == 12)
            {
               FlxG.state = nextGameState;
            }
            submitButton.visible = initialsInput.getText().length != 0 && initialsInput.visible;
         }
         if(thePlayer.dead)
         {
            if(waitingForVariable)
            {
               restartGameShadow.text = "UPLOADING SCORE...";
               restartGame.text = "UPLOADING SCORE...";
            }
            else
            {
               restartGameShadow.text = "SPACE BAR TO RESTART";
               restartGame.text = "SPACE BAR TO RESTART";
            }
            if(FlxG.keys.justPressed("SPACE") && !waitingForVariable && !restartRequested)
            {
               this.initialsInput.visible = false;
               nextGameState = new BlocksGameScreen();
               restartRequested = true;
               mc.gotoAndPlay(0);
            }
         }
         var _loc1_:int = 0;
         while(_loc1_ < bestScoresArray.length)
         {
            if((bestScoresArray[_loc1_] as FlxSprite).onScreen())
            {
               (bestScoresArray[_loc1_] as FlxSprite).visible = true;
               (bestScoresArray[_loc1_ + 1] as FlxSprite).visible = true;
               (bestScoresArray[_loc1_ + 2] as FlxSprite).visible = true;
            }
            else
            {
               (bestScoresArray[_loc1_] as FlxSprite).visible = false;
               (bestScoresArray[_loc1_ + 1] as FlxSprite).visible = false;
               (bestScoresArray[_loc1_ + 2] as FlxSprite).visible = false;
            }
            _loc1_ += 3;
         }
         FlxU.collide(thePlayer,_objects);
         FlxU.collide(thePlayer,_blocks);
         FlxU.collide(_blocks,_objects);
         FlxU.collide(_objects,_objects);
         FlxU.overlap(thePlayer,_blocks,blockCollidePlayer);
         FlxU.overlap(thePlayer,_objects,blockCollidePlayer);
         FlxU.overlap(_objects,_objects,blockCollided);
         FlxU.overlap(_blocks,_objects,blockCollided);
         FlxU.overlap(_bullets,_objects,overlapped);
         if(!thePlayer.playerHasMoved)
         {
            return;
         }
         var _loc2_:int = getTimer();
         if(_loc2_ - lastQuakeTime >= 20000)
         {
            lastQuakeTime = _loc2_;
            playerJustStarted = true;
         }
         if(playerJustStarted)
         {
            gibs.y = localCamera.y - FlxG.height - 50;
            gibs.x = 320 / 2;
            gibs.start();
            FlxG.quake.start(0.004,3.5);
            FlxG.play(SoundEffectQuake,0.4,false);
            playerJustStarted = false;
         }
         var _loc3_:int = (startingMeters + distanceHeight) / 8;
         var _loc4_:int = 500 - _loc3_ >= 500 ? int(500 - _loc3_) : 500;
         if(_loc2_ - lastTime > _loc4_ && !thePlayer.dead)
         {
            _loc12_ = randRange(0,320) / 16;
            lastTime = getTimer();
            _loc13_ = new crate(_loc12_ * 16,localCamera.y - FlxG.height,_objects.members);
            if(_loc3_ > 50 && uint(startingMeters + distanceHeight / 8) < 100)
            {
               _loc13_.velocity.y = 220;
            }
            else if(_loc3_ > 100 && uint(startingMeters + distanceHeight / 8) < 120)
            {
               _loc13_.velocity.y = 230;
            }
            else if(_loc3_ > 120 && uint(startingMeters + distanceHeight / 8) < 150)
            {
               _loc13_.velocity.y = 240;
            }
            else if(_loc3_ >= 150)
            {
               _loc13_.velocity.y = 250;
            }
            _objects.add(_loc13_);
            if(_loc3_ >= 120 && _loc12_ != 0 && _loc12_ != 1 && randRange(0,2) == 1)
            {
               _loc14_ = randRange(0,_loc12_ * 16) / 16;
               _loc15_ = new crate(_loc14_ * 16,localCamera.y - FlxG.height - 32,_objects.members);
               if(_loc3_ > 50 && uint(startingMeters + distanceHeight / 8) < 100)
               {
                  _loc15_.velocity.y = 220;
               }
               else if(_loc3_ > 100 && uint(startingMeters + distanceHeight / 8) < 120)
               {
                  _loc15_.velocity.y = 230;
               }
               else if(_loc3_ > 120 && uint(startingMeters + distanceHeight / 8) < 150)
               {
                  _loc15_.velocity.y = 250;
               }
               else if(_loc3_ >= 150)
               {
                  _loc15_.velocity.y = 260;
               }
               _objects.add(_loc15_);
            }
            if(_loc3_ >= 170 && _loc12_ != 19 && _loc12_ != 20 && randRange(0,2) == 1)
            {
               _loc16_ = randRange(_loc12_ * 16,320) / 16;
               _loc17_ = new crate(_loc14_ * 16,localCamera.y - FlxG.height - 32,_objects.members);
               if(_loc3_ > 50 && uint(startingMeters + distanceHeight / 8) < 100)
               {
                  _loc17_.velocity.y = 220;
               }
               else if(_loc3_ > 100 && uint(startingMeters + distanceHeight / 8) < 120)
               {
                  _loc17_.velocity.y = 230;
               }
               else if(_loc3_ > 120 && uint(startingMeters + distanceHeight / 8) < 150)
               {
                  _loc17_.velocity.y = 250;
               }
               else if(_loc3_ >= 150)
               {
                  _loc17_.velocity.y = 260;
               }
               _objects.add(_loc17_);
            }
         }
         var _loc5_:Number = 100;
         var _loc6_:Number = 500;
         var _loc7_:Number = 100;
         var _loc8_:Number = 450;
         if(HB.IS_GAME_BUTLER && !HB.KONG && !HB.IS_VIRAL && !HB.NEWGROUNDS)
         {
            if(uint(startingMeters + distanceHeight / 8) > _loc5_ && uint(startingMeters + distanceHeight / 8) < _loc5_ + 10)
            {
               HighScoreModule.submitAchievement("comethapi001","Got To 100m");
            }
            else if(uint(startingMeters + distanceHeight / 8) > _loc6_ && uint(startingMeters + distanceHeight / 8) < _loc6_ + 10)
            {
               HighScoreModule.submitAchievement("comethapi002","Got To 500m");
            }
         }
         if(HB.NEWGROUNDS)
         {
            if(uint(startingMeters + distanceHeight / 8) > _loc7_ && uint(startingMeters + distanceHeight / 8) < _loc7_ + 10)
            {
               if(!ng1)
               {
                  FlxG.newgrounds.unlockMedal("Getting Warmed Up");
                  ng1 = true;
               }
            }
            else if(uint(startingMeters + distanceHeight / 8) > _loc8_ && uint(startingMeters + distanceHeight / 8) < _loc8_ + 10)
            {
               if(!ng2)
               {
                  FlxG.newgrounds.unlockMedal("Reach For The Sky");
                  ng2 = true;
               }
            }
         }
         var _loc9_:int = FlxG.height - 95;
         var _loc10_:uint = -thePlayer.y + _loc9_;
         if(_loc10_ > distanceHeight && !thePlayer.dead)
         {
            distanceHeight = _loc10_;
            scoreBox.text = uint(startingMeters + distanceHeight / 8) + "m";
            scoreBox2.text = uint(startingMeters + distanceHeight / 8) + "m";
         }
         if(thePlayer.dead)
         {
         }
         var _loc11_:int = 0;
         if(_loc3_ < 50)
         {
            _loc11_ = 5000 / 16;
         }
         else if(_loc3_ >= 50 && _loc3_ < 100)
         {
            _loc11_ = 4000 / 16;
         }
         else if(_loc3_ >= 100 && _loc3_ < 150)
         {
            _loc11_ = 3750 / 16;
         }
         else if(_loc3_ >= 150)
         {
            _loc11_ = 3400 / 16;
         }
         if(_loc2_ - lastScroll > _loc11_)
         {
            lastScroll = _loc2_;
            _loc18_ = 1;
            if(_loc3_ > 50 && _loc3_ < 100)
            {
               _loc18_ = 1.5;
            }
            else if(_loc3_ > 100 && _loc3_ < 150)
            {
               _loc18_ = 2;
            }
            else if(_loc3_ > 150)
            {
               _loc18_ = 2.5;
            }
            localCamera.y -= _loc18_;
         }
         if(thePlayer.getScreenXY().y > FlxG.height && !thePlayer.dead)
         {
            thePlayer.kill();
            showGameOver();
         }
         if(thePlayer.y > FlxG.height - 95 && !thePlayer.dead)
         {
            thePlayer.kill();
            distanceHeight = 0;
            scoreBox.text = uint(0) + "m";
            scoreBox2.text = uint(0) + "m";
            thePlayer.y = FlxG.height - 95;
            showGameOver();
         }
      }
      
      public function generateRandomBlock() : *
      {
      }
      
      public function onClick(param1:*) : *
      {
      }
      
      protected function submitComplete() : *
      {
      }
   }
}

