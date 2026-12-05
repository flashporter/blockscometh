package halfbot.game.gameScreen
{
   import com.bit101.components.PushButton;
   import com.bit101.components.Window;
   import flash.display.Bitmap;
   import flash.geom.Point;
   import flash.ui.Mouse;
   import halfbot.game.gameObjects.cannon_ball;
   import halfbot.game.iso_engine.HB_Scene;
   import halfbot.game.system.HB;
   import halfbot.game.system.HB_GameData;
   import org.flixel.FlxG;
   import org.flixel.FlxSprite;
   import org.flixel.FlxState;
   
   public class gameScreen extends FlxState
   {
      
      internal var cannon_shadow:FlxSprite;
      
      internal var scene2D:HB_Scene;
      
      internal var cannon_smoke_array:Array;
      
      internal var backgroundSprite:FlxSprite;
      
      internal var lastPoint:Point = new Point();
      
      internal var smoke_cache_amt:int = 5;
      
      internal var ball:cannon_ball;
      
      public function gameScreen()
      {
         super();
      }
      
      override public function create() : void
      {
         var _loc2_:FlxSprite = null;
         var _loc1_:Bitmap = new HB_GameData.GAME_RES.background_image();
         backgroundSprite = new FlxSprite(HB.SCREEN_WIDTH / 2 - _loc1_.width / 2,HB.SCREEN_HEIGHT / 2 - _loc1_.height / 2,HB_GameData.GAME_RES.background_image);
         add(backgroundSprite);
         cannon_shadow = new FlxSprite(0,0,HB_GameData.GAME_RES.image_cannon_ball_shadow);
         add(cannon_shadow);
         cannon_smoke_array = new Array();
         var _loc3_:* = 0;
         while(_loc3_ < smoke_cache_amt)
         {
            _loc2_ = new FlxSprite(0,0,HB_GameData.GAME_RES.image_cannon_ball_smoke);
            _loc2_.loadGraphic(HB_GameData.GAME_RES.image_cannon_ball_smoke,true,false,32,32,false);
            _loc2_.visible = false;
            _loc2_.addAnimation("explode",[0,1,2,3],10,false);
            _loc2_.play("explode");
            add(_loc2_);
            cannon_smoke_array.push(_loc2_);
            _loc3_++;
         }
         scene2D = new HB_Scene(0,0,10,15);
         add(scene2D);
         ball = new cannon_ball(500,100,cannon_shadow,cannon_smoke_array);
         add(ball);
         ball.fireCannon(new Point(500,100),new Point(300,300),50);
         ball.visible = false;
         cannon_shadow.visible = false;
         FlxG.mouse.show();
         if(HB.EDITOR)
         {
            setupEditor();
         }
      }
      
      public function onClick(param1:*) : *
      {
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
         _loc2_ = new PushButton(_loc1_.content,10,50,"Toggle Grid",onToggleGrid);
         Mouse.show();
      }
      
      override public function update() : void
      {
         super.update();
         if(FlxG.mouse.justReleased())
         {
            ball.fireCannon(new Point(HB.SCREEN_WIDTH / 2,5),new Point(FlxG.mouse.x,FlxG.mouse.y),50);
            ball.visible = true;
         }
         if(ball.visible)
         {
            scene2D.setNodeAtActive(ball.x,ball.y,true);
            lastPoint.x = ball.x;
            lastPoint.y = ball.y;
         }
      }
      
      public function onToggleGrid(param1:*) : void
      {
         scene2D.gridActive = !scene2D.gridActive;
      }
   }
}

