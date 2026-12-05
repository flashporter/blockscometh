package
{
   import halfbot.game.gameScreen.BlocksGameScreen;
   import halfbot.game.system.HB;
   import halfbot.game.system.HB_GameData;
   import halfbot.game.system.HB_GameResources;
   import org.flixel.FlxGame;
   
   public class Blocks extends FlxGame
   {
      
      public function Blocks()
      {
         HB_GameData.GAME_RES = new HB_GameResources();
         /* ADAPTATION: start at the game screen; the Flash title/preloader/credits screens
            are network/GameBuilder shells (skipped in this port). */
         super(HB.SCREEN_WIDTH,HB.SCREEN_HEIGHT,BlocksGameScreen,1);
      }
   }
}

