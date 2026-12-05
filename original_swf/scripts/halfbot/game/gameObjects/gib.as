package halfbot.game.gameObjects
{
   import org.flixel.FlxObject;
   import org.flixel.FlxSprite;
   
   public class gib extends FlxSprite
   {
      
      public function gib(param1:Class, param2:int = 2)
      {
         super();
         if(param2 == 2)
         {
            loadGraphic(param1,true);
         }
         else
         {
            loadGraphic(param1,true,false,param2,param2);
         }
         width /= 2;
         height /= 2;
         offset.x = width / 2;
         offset.y = height / 2;
         randomFrame();
         exists = false;
      }
      
      override public function hitLeft(param1:FlxObject, param2:Number) : void
      {
         if(param2 != 0)
         {
            super.hitLeft(param1,param2);
         }
         else
         {
            velocity.x *= -0.8;
         }
      }
      
      override public function hitBottom(param1:FlxObject, param2:Number) : void
      {
         if(param2 != 0)
         {
            super.hitBottom(param1,param2);
         }
         else
         {
            velocity.x *= 0.5;
            velocity.y *= -0.5;
         }
      }
   }
}

