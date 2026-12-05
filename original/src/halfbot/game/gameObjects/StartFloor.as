package halfbot.game.gameObjects
{
   import org.flixel.FlxSprite;
   
   public class StartFloor extends FlxSprite
   {private var wall:String = "/_assets/82_halfbot.game.gameObjects.StartFloor_wall.png";
      
      public function StartFloor(param1:Number, param2:Number)
      {
         super(param1,param2);
         loadGraphic(wall,true,false,320,95);
         maxVelocity.x = 0;
         acceleration.y = 0;
         drag.x = 0;
         this.fixed = true;
         width = 320;
         height = 95;
         offset.x = 0;
         offset.y = 0;
         addAnimation("idle",[0],0,false);
      }
      
      override public function update() : void
      {
         super.update();
      }
   }
}

