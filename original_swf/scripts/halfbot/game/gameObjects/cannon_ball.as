package halfbot.game.gameObjects
{
   import flash.geom.*;
   import flash.utils.*;
   import halfbot.game.system.HB_GameData;
   import org.flixel.*;
   
   public class cannon_ball extends game_object
   {
      
      private var dd:Number = 100000;
      
      private var curHeight:* = 0;
      
      private var cannonBallSpeed:Number = 350;
      
      private var isDone:Boolean = false;
      
      private var lastTick:Number = 0;
      
      private var startPoint:Point = new Point();
      
      private var startingHeight:* = 0;
      
      private var currentHPos:Point = new Point();
      
      private var ticksTotal:Number = 0;
      
      private var smoke:Array = null;
      
      private var gravity:Number = 0;
      
      private var curVSpd:Number = 0;
      
      private var endPoint:Point = new Point();
      
      private var depthOffset:int = 0;
      
      private var cannonShadow:FlxSprite = null;
      
      private var direction:Point = new Point();
      
      public function cannon_ball(param1:int, param2:int, param3:FlxSprite, param4:Array)
      {
         super(param1,param2);
         loadGraphic(HB_GameData.GAME_RES.image_cannon_ball,true);
         addAnimation("idle",[0],0,false);
         play("idle");
         cannonShadow = param3;
         cannonShadow.x = param1;
         cannonShadow.y = param2;
         smoke = param4;
         smoke;
      }
      
      override public function update() : void
      {
         var _loc4_:FlxSprite = null;
         super.update();
         var _loc1_:* = getTimer();
         var _loc2_:Number = (_loc1_ - lastTick) / 1000;
         lastTick = _loc1_;
         ticksTotal += _loc2_;
         currentHPos.x += direction.x * cannonBallSpeed * _loc2_;
         currentHPos.y += direction.y * cannonBallSpeed * _loc2_;
         curVSpd = gravity * ticksTotal;
         var _loc3_:Number = 0.5 * gravity * ticksTotal * ticksTotal;
         if(curHeight > _loc3_)
         {
            x = currentHPos.x;
            y = currentHPos.y - (curHeight - _loc3_);
            depthOffset = dd + (curHeight - _loc3_);
            cannonShadow.x = currentHPos.x - cannonShadow.width / 4;
            cannonShadow.y = currentHPos.y;
         }
         else
         {
            dd = 0;
            x = endPoint.x;
            y = endPoint.y;
            if(!isDone)
            {
               _loc4_ = smoke[0];
               _loc4_.x = endPoint.x - _loc4_.width / 4;
               _loc4_.y = endPoint.y;
               _loc4_.play("explode");
               _loc4_.visible = true;
            }
            visible = false;
            cannonShadow.visible = false;
            isDone = true;
         }
      }
      
      public function fireCannon(param1:Point, param2:Point, param3:int) : *
      {
         isDone = false;
         startPoint = param1;
         endPoint = param2;
         startPoint.y += param3;
         curHeight = param3;
         startingHeight = param3;
         currentHPos = param1;
         ticksTotal = 0;
         lastTick = getTimer();
         x = param1.x;
         y = param1.y;
         cannonShadow.x = currentHPos.x;
         cannonShadow.y = currentHPos.y;
         cannonShadow.visible = true;
         startPoint.y += param3;
         direction = endPoint.subtract(startPoint);
         var _loc4_:Number = direction.length / cannonBallSpeed;
         gravity = 2 * param3 / (_loc4_ * _loc4_);
         direction.normalize(1);
      }
      
      override public function render() : void
      {
         super.render();
      }
   }
}

