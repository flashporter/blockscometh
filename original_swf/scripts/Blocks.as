package
{
   import halfbot.game.gameScreen.blockPause;
   import halfbot.game.gameScreen.titleScreen;
   import halfbot.game.system.HB;
   import halfbot.game.system.HB_GameData;
   import halfbot.game.system.HB_GameResources;
   import org.flixel.FlxGame;
   
   public class Blocks extends FlxGame
   {
      
      public function Blocks()
      {
         HB_GameData.GAME_RES = new HB_GameResources();
         super(HB.SCREEN_WIDTH,HB.SCREEN_HEIGHT,titleScreen,1);
         pause = new blockPause();
      }
   }
}

