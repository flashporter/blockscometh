package halfbot.game.system
{
   import halfbot.game.gameScreen.gameScreen;
   
   public class HB_GameData
   {
      
      public static var PAUSED:Boolean = false;
      
      public static var GAME_INSTANCE:gameScreen = null;
      
      public static var GAME_RES:HB_GameResources = null;
      
      public static var STATE_IDLE:* = 0;
      
      public function HB_GameData()
      {
         super();
      }
   }
}

