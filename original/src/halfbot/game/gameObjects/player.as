package halfbot.game.gameObjects
{
   import org.flixel.*;
   
   public class player extends FlxSprite
   {
      
      public var playerHasMoved:Boolean = false;
      
      public var PARTICLES:int = 10;
      
      private var numAirJumps:int = 1;
      
      private var _curBullet:uint;private var ImgPlayer:String = "/_assets/65_halfbot.game.gameObjects.player_ImgPlayer.png";private var SoundEffect:String = "/_assets/47_halfbot.game.gameObjects.player_SoundEffect_halfbot.game.gameObjects.player_SoundEffect.mp3";private var SoundShoot:String = "/_assets/49_halfbot.game.gameObjects.player_SoundShoot_halfbot.game.gameObjects.player_SoundShoot.mp3";
      
      private var _bullets:Array;
      
      private var gibs:FlxEmitter;private var ImgGibs:String = "/_assets/68_halfbot.game.gameObjects.player_ImgGibs.png";
      
      private var _wallJump:Boolean = false;
      
      private var _bulletVel:int;private var SoundJump:String = "/_assets/48_halfbot.game.gameObjects.player_SoundJump_halfbot.game.gameObjects.player_SoundJump.mp3";
      
      public function player(param1:Number, param2:Number, param3:Array)
      {
         super(param1,param2);
         loadGraphic(ImgPlayer,true,true);
         playerHasMoved = false;
         maxVelocity.x = 130;
         acceleration.y = 400;
         drag.x = maxVelocity.x * 4;
         width = 12;
         height = 16;
         offset.x = 10;
         offset.y = 16;
         addAnimation("idle",[0],10,true);
         addAnimation("walk",[1,2,3,4,0],30,true);
         addAnimation("flail",[6],18,true);
         addAnimation("jump",[5],0,true);
         addAnimation("shoot",[7,8,9,10,11],30,true);
         addAnimation("scrape",[13,14],15,true);
         addAnimation("grab",[12],30,true);
         _bullets = param3;
         _curBullet = 0;
         _bulletVel = 360;
         gibs = new FlxEmitter();
         gibs.delay = -2;
         gibs.gravity = 500;
         gibs.setYSpeed(-300,100);
         gibs.setXSpeed(-300,300);
         var _loc4_:* = 0;
         while(_loc4_ < PARTICLES)
         {
            gibs.add(new gib(ImgGibs));
            _loc4_++;
         }
      }
      
      override public function hitLeft(param1:FlxObject, param2:Number) : void
      {
         super.hitLeft(param1,param2);
         _wallJump = true;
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
         }
      }
      
      override public function hitRight(param1:FlxObject, param2:Number) : void
      {
         super.hitRight(param1,param2);
         _wallJump = true;
      }
      
      override public function kill() : void
      {
         FlxG.play(SoundEffect);
         dead = true;
         solid = false;
         gibs.x = x + origin.x;
         gibs.y = y + origin.y;
         gibs.start();
      }
      
      override public function update() : void
      {
         var _loc1_:int = 0;
         var _loc2_:int = 0;
         var _loc3_:int = 0;
         var _loc4_:int = 0;
         if(dead)
         {
            gibs.update();
            return;
         }
         if(_wallJump && velocity.y < 0)
         {
            acceleration.y = 400;
         }
         else if(_wallJump && velocity.y > 0)
         {
            acceleration.y = 200;
         }
         else
         {
            acceleration.y = 400;
         }
         acceleration.x = 0;
         if(x < 0)
         {
            x = 0;
         }
         if(x > FlxG.width - width)
         {
            x = FlxG.width - width;
         }
         if(FlxG.keys.LEFT || FlxG.keys.A)
         {
            facing = LEFT;
            acceleration.x -= drag.x;
         }
         else if(FlxG.keys.RIGHT || FlxG.keys.D)
         {
            facing = RIGHT;
            acceleration.x += drag.x;
         }
         if(FlxG.keys.justPressed("X") || FlxG.keys.justPressed("UP") || FlxG.keys.justPressed("W"))
         {
            playerHasMoved = true;
            if(onFloor)
            {
               FlxG.play(SoundJump);
               velocity.y = -acceleration.y * 0.51;
               play("jump");
            }
            else if(facing == LEFT && _wallJump)
            {
               FlxG.play(SoundJump);
               velocity.y = -acceleration.y * 0.85;
               play("jump");
            }
            else if(facing == RIGHT && _wallJump)
            {
               FlxG.play(SoundJump);
               velocity.y = -acceleration.y * 0.85;
               play("jump");
            }
            else if(numAirJumps > 0)
            {
               FlxG.play(SoundJump);
               --numAirJumps;
               velocity.y = -acceleration.y * 0.51;
               play("jump");
            }
         }
         else if(onFloor)
         {
            numAirJumps = 1;
            if(velocity.x != 0)
            {
               playerHasMoved = true;
               play("walk");
            }
            else if(FlxG.keys.justPressed("C") || FlxG.keys.justPressed("SPACE"))
            {
               playerHasMoved = true;
               _loc1_ = 0;
               _loc2_ = 0;
               _loc3_ = x;
               _loc4_ = y + 4;
               if(facing == RIGHT)
               {
                  _loc3_ += width - 4;
                  _loc1_ = _bulletVel;
               }
               else
               {
                  _loc3_ -= _bullets[_curBullet].width - 4;
                  _loc1_ = -_bulletVel;
               }
               _bullets[_curBullet].shoot(_loc3_,_loc4_,_loc1_,_loc2_);
               if(++_curBullet >= _bullets.length)
               {
                  _curBullet = 0;
               }
               FlxG.play(SoundShoot);
               this.play("shoot");
            }
            else if(this.finished)
            {
               play("idle");
            }
         }
         else if(velocity.y < 0)
         {
            if(this._wallJump && Math.abs(velocity.y) < 20)
            {
               play("grab");
            }
            else
            {
               play("jump");
            }
         }
         else if(_wallJump)
         {
            play("scrape");
         }
         else
         {
            play("flail");
         }
         _wallJump = false;
         super.update();
      }
   }
}

