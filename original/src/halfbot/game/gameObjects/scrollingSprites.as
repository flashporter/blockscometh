package halfbot.game.gameObjects
{
   import org.flixel.FlxG;
   import org.flixel.FlxSprite;
   import org.flixel.FlxU;
   
   public class scrollingSprites extends FlxSprite
   {
      
      protected var _y:Number;
      
      protected var _offset:int = -1;
      
      public function scrollingSprites(param1:int, param2:int, param3:Class, param4:int = -1)
      {
         super(param1,param2,param3);
         _y = param2;
         _offset = param4;
      }
      
      override public function update() : void
      {
         if(acceleration.y != 0)
         {
            super.update();
         }
         getScreenXY(_point);
         if(_point.y > FlxG.height)
         {
            if(_offset == -1)
            {
               y -= FlxG.height + FlxU.random() * 5 + FlxU.random() * 30;
            }
            else
            {
               y -= _offset;
            }
         }
      }
   }
}

