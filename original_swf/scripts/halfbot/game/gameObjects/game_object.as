package halfbot.game.gameObjects
{
   import halfbot.game.system.HB_GameData;
   import org.flixel.FlxSprite;
   
   public class game_object extends FlxSprite
   {
      
      public var state:int = HB_GameData.STATE_IDLE;
      
      public var paused:Boolean = false;
      
      public function game_object(param1:Number = 0, param2:Number = 0, param3:Class = null)
      {
         super(param1,param2,param3);
      }
   }
}

