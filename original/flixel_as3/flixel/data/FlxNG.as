package org.flixel.data
{
   import com.newgrounds.API;
   import flash.display.Sprite;
   import halfbot.game.system.HB;
   
   public class FlxNG extends Sprite
   {
      
      public function FlxNG()
      {
         super();
      }
      
      public function init() : void
      {
         API.connect(this.root.loaderInfo,HB.NG_API,HB.NG_ENC);
      }
      
      public function unlockMedal(param1:String) : void
      {
         API.unlockMedal(param1);
      }
   }
}

