package halfbot.game.gameObjects
{
   import flash.utils.getTimer;
   import org.flixel.FlxEmitter;
   import org.flixel.FlxG;
   import org.flixel.FlxSprite;
   
   public class crate extends FlxSprite
   {
      
      protected var _others:Array;
      
      public var lastY:int = -10000;private var ImgCrate16:String = "/_assets/80_halfbot.game.gameObjects.crate_ImgCrate16.png";private var ImgCrate32x16:String = "/_assets/63_halfbot.game.gameObjects.crate_ImgCrate32x16.png";
      
      public var belowObject:FlxSprite;private var SoundEffect1:String = "/_assets/45_halfbot.game.gameObjects.crate_SoundEffect1_halfbot.game.gameObjects.crate_SoundEffect1.mp3";private var SoundEffect2:String = "/_assets/46_halfbot.game.gameObjects.crate_SoundEffect2_halfbot.game.gameObjects.crate_SoundEffect2.mp3";
      
      public var offsetDustX:int = 0;
      
      public var offsetDustY:int = 0;
      
      public var lastTime:int = 0;private var ImgBigDust:String = "/_assets/78_halfbot.game.gameObjects.crate_ImgBigDust.png";
      
      public var delayDeath:int = 10;private var ImgCrate16x32:String = "/_assets/51_halfbot.game.gameObjects.crate_ImgCrate16x32.png";
      
      private var gibs:FlxEmitter;private var ImgSmallDust:String = "/_assets/54_halfbot.game.gameObjects.crate_ImgSmallDust.png";
      
      public var dust:FlxSprite;private var ImgCrate32:String = "/_assets/66_halfbot.game.gameObjects.crate_ImgCrate32.png";
      
      public function crate(param1:Number, param2:Number, param3:Array)
      {
         var _loc5_:int = 0;
         super(param1,param2);
         _others = param3;
         var _loc4_:int = randRange(0,5);
         gibs = new FlxEmitter();
         gibs.delay = -2;
         gibs.gravity = 500;
         gibs.setYSpeed(-300,100);
         gibs.setXSpeed(-300,300);
         if(_loc4_ == 0 || _loc4_ == 4 || _loc4_ == 5)
         {
            loadGraphic(ImgCrate32,true,false,32,32);
            addAnimation("idle",[randRange(0,2)],0,true);
            _loc5_ = 0;
            while(_loc5_ < 8)
            {
               gibs.add(new gib(ImgCrate32,8));
               _loc5_++;
            }
            this.width = 32;
            this.height = 32;
            dust = new FlxSprite(0,this.height);
            dust.loadGraphic(ImgBigDust,true,false,64,16);
            dust.addAnimation("dust",[0,1,2,3,4],8,false);
         }
         else if(_loc4_ == 1)
         {
            loadGraphic(ImgCrate16,true,false,16,16);
            addAnimation("idle",[randRange(0,1)],0,true);
            _loc5_ = 0;
            while(_loc5_ < 8)
            {
               gibs.add(new gib(ImgCrate16,6));
               _loc5_++;
            }
            this.width = 16;
            this.height = 16;
            dust = new FlxSprite(0,this.height);
            dust.loadGraphic(ImgSmallDust,true,false,32,8);
            dust.addAnimation("dust",[0,1,2,3,4],8,false);
         }
         else if(_loc4_ == 2)
         {
            loadGraphic(ImgCrate16x32,true,false,16,32);
            addAnimation("idle",[randRange(0,1)],0,true);
            _loc5_ = 0;
            while(_loc5_ < 8)
            {
               gibs.add(new gib(ImgCrate16x32,8));
               _loc5_++;
            }
            this.width = 16;
            this.height = 32;
            offsetDustX = 0;
            offsetDustY = 8;
            dust = new FlxSprite(0,this.height);
            dust.loadGraphic(ImgSmallDust,true,false,32,8);
            dust.addAnimation("dust",[0,1,2,3,4],8,false);
         }
         else if(_loc4_ == 3)
         {
            loadGraphic(ImgCrate32x16,true,false,32,16);
            addAnimation("idle",[randRange(0,1)],0,true);
            _loc5_ = 0;
            while(_loc5_ < 8)
            {
               gibs.add(new gib(ImgCrate32x16,8));
               _loc5_++;
            }
            this.width = 32;
            this.height = 16;
            offsetDustX = 0;
            offsetDustY = -8;
            dust = new FlxSprite(0,this.height);
            dust.loadGraphic(ImgBigDust,true,false,64,16);
            dust.addAnimation("dust",[0,1,2,3,4],8,false);
         }
         dust.play("dust");
         dust.visible = false;
         velocity.y = 200;
         fixed = true;
         play("idle");
      }
      
      override public function update() : void
      {
         super.update();
         if(dead)
         {
            if(getTimer() - lastTime > 2000)
            {
               kill();
            }
            gibs.update();
            return;
         }
         if(dust.finished && dust.visible)
         {
            dust.visible = false;
         }
         if(dust.visible)
         {
            dust.x = x + origin.x - width + offsetDustX;
            dust.y = y + origin.y + offsetDustY;
            dust.update();
         }
         if(_point.y > FlxG.height + 64 && velocity.y == 0)
         {
            kill();
         }
         var _loc1_:Boolean = false;
         if(_point.y > FlxG.height - 16 && velocity.y != 0)
         {
            _loc1_ = true;
            y -= FlxG.height - 16 - _point.y;
            velocity.y = 0;
         }
         if(belowObject == null || belowObject.dead || belowObject.velocity.y != 0 || Math.abs(belowObject.y - y) > height + 3)
         {
            if(Math.abs(_point.y - FlxG.height) > 32 && (belowObject != null && belowObject.onScreen()) && !_loc1_)
            {
               velocity.y = 250;
            }
         }
      }
      
      override public function render() : void
      {
         if(dead)
         {
            gibs.render();
         }
         else
         {
            super.render();
            if(dust.visible)
            {
               dust.render();
            }
         }
      }
      
      private function randRange(param1:Number, param2:Number) : Number
      {
         return Math.floor(Math.random() * (param2 - param1 + 1)) + param1;
      }
      
      public function killbygunfire() : *
      {
         lastTime = getTimer();
         dead = true;
         solid = false;
         gibs.x = x + origin.x;
         gibs.y = y + origin.y;
         gibs.start();
      }
      
      public function delayDeathFunction(param1:*) : void
      {
         this.kill();
      }
   }
}

