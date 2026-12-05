package halfbot.game.gameObjects
{
   import org.flixel.FlxG;
   import org.flixel.FlxObject;
   import org.flixel.FlxSprite;
   
   public class bullet extends FlxSprite
   {private var SoundEffect1:String = "/_assets/44_halfbot.game.gameObjects.bullet_SoundEffect1_halfbot.game.gameObjects.bullet_SoundEffect1.mp3";private var ImgBullet:String = "/_assets/61_halfbot.game.gameObjects.bullet_ImgBullet.png";
      
      public function bullet()
      {
         super();
         loadGraphic(ImgBullet,true);
         width = 6;
         height = 6;
         offset.x = 1;
         offset.y = 1;
         exists = false;
         addAnimation("left",[0]);
         addAnimation("right",[0]);
         addAnimation("poof",[1,2],20,false);
      }
      
      override public function hitTop(param1:FlxObject, param2:Number) : void
      {
         kill();
      }
      
      override public function render() : void
      {
         super.render();
      }
      
      override public function update() : void
      {
         if(dead && finished)
         {
            exists = false;
         }
         else
         {
            super.update();
         }
      }
      
      override public function hitLeft(param1:FlxObject, param2:Number) : void
      {
         kill();
      }
      
      override public function kill() : void
      {
         if(dead)
         {
            return;
         }
         velocity.x = 0;
         velocity.y = 0;
         if(onScreen())
         {
            FlxG.play(SoundEffect1,0.2);
         }
         dead = true;
         solid = false;
         play("poof");
      }
      
      override public function hitBottom(param1:FlxObject, param2:Number) : void
      {
         kill();
      }
      
      public function shoot(param1:int, param2:int, param3:int, param4:int) : void
      {
         super.reset(param1,param2);
         solid = true;
         velocity.x = param3;
         velocity.y = param4;
         if(velocity.x < 0)
         {
            play("left");
         }
         else if(velocity.x > 0)
         {
            play("right");
         }
      }
   }
}

