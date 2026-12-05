package halfbot.game.gameScreen
{
   import halfbot.game.system.HB;
   import org.flixel.FlxG;
   import org.flixel.FlxGroup;
   import org.flixel.FlxSprite;
   import org.flixel.FlxText;
   
   public class blockPause extends FlxGroup
   {
      
      private var ImgKeyP:Class = blockPause_ImgKeyP;
      
      private var ImgKey0:Class = blockPause_ImgKey0;
      
      private var ImgKeyPlus:Class = blockPause_ImgKeyPlus;
      
      private var ImgKeyMinus:Class = blockPause_ImgKeyMinus;
      
      public function blockPause()
      {
         var _loc2_:uint = 0;
         super();
         scrollFactor.x = 0;
         scrollFactor.y = 0;
         var _loc1_:uint = 120;
         _loc2_ = 100;
         x = (FlxG.width - _loc1_) / 2;
         y = (FlxG.height - _loc2_) / 2;
         add(new FlxSprite().createGraphic(_loc1_,_loc2_,2852126720,true),true);
         (add(new FlxText(0,0,_loc1_,HB.GAME_NAME + " is"),true) as FlxText).alignment = "center";
         add(new FlxText(0,10,_loc1_,"PAUSED").setFormat(null,16,16777215,"center"),true);
         add(new FlxSprite(4,36,ImgKeyP),true);
         add(new FlxText(16,36,_loc1_ - 16,"Pause Game"),true);
         add(new FlxSprite(4,50,ImgKey0),true);
         add(new FlxText(16,50,_loc1_ - 16,"Mute Sound"),true);
         add(new FlxSprite(4,64,ImgKeyMinus),true);
         add(new FlxText(16,64,_loc1_ - 16,"Sound Down"),true);
         add(new FlxSprite(4,78,ImgKeyPlus),true);
         add(new FlxText(16,78,_loc1_ - 16,"Sound Up"),true);
      }
   }
}

