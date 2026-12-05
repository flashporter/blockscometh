package halfbot.game.gameObjects
{
   import org.flixel.FlxSprite;
   
   public class camera_block extends FlxSprite
   {
      
      protected var _followObject:FlxSprite = null;
      
      public function camera_block(param1:int, param2:int, param3:FlxSprite)
      {
         super(param1,param2,null);
         _followObject = param3;
      }
      
      override public function update() : void
      {
         if(acceleration.y != 0)
         {
            super.update();
         }
         if(_followObject)
         {
            if(_followObject.acceleration.y > 0 && y > _followObject.y + 32)
            {
               y = _followObject.y + 32;
            }
         }
      }
   }
}

