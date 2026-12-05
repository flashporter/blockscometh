package halfbot.game.iso_engine
{
   import flash.display.Shape;
   import halfbot.game.system.HB;
   import org.flixel.*;
   
   public class HB_Scene extends FlxObject
   {
      
      public var grid:Array = new Array();
      
      public var initialized:Boolean = false;
      
      public var gridActive:Boolean = true;
      
      public var gridSize:int = 32;
      
      public function HB_Scene(param1:Number = 0, param2:Number = 0, param3:Number = 0, param4:Number = 0)
      {
         var _loc7_:Array = null;
         super(param1,param2,param3,param4);
         var _loc5_:int = 0;
         var _loc6_:int = 0;
         _loc5_ = 0;
         while(_loc5_ < param4)
         {
            _loc7_ = new Array();
            _loc6_ = 0;
            while(_loc6_ < param3)
            {
               _loc7_.push(new HB_Node());
               _loc6_++;
            }
            grid.push(_loc7_);
            _loc5_++;
         }
         connectNodes(param3,param4);
         setNodesLocation(param3,param4);
         initialized = true;
      }
      
      public function setNodesLocation(param1:Number, param2:Number) : void
      {
         var _loc5_:HB_Node = null;
         var _loc3_:int = 0;
         var _loc4_:int = 0;
         _loc3_ = 0;
         while(_loc3_ < param2)
         {
            _loc4_ = 0;
            while(_loc4_ < param1)
            {
               _loc5_ = grid[_loc3_][_loc4_];
               _loc5_.location.x = x + _loc4_ * gridSize;
               _loc5_.location.y = y + _loc3_ * gridSize;
               _loc5_.size = gridSize;
               _loc4_++;
            }
            _loc3_++;
         }
      }
      
      public function connectNodes(param1:Number, param2:Number) : void
      {
         var _loc5_:HB_Node = null;
         var _loc6_:HB_Node = null;
         var _loc7_:HB_Node = null;
         var _loc8_:HB_Node = null;
         var _loc9_:HB_Node = null;
         var _loc3_:int = 0;
         var _loc4_:int = 0;
         _loc3_ = 0;
         while(_loc3_ < param2)
         {
            _loc4_ = 0;
            while(_loc4_ < param1)
            {
               _loc5_ = grid[_loc3_][_loc4_];
               _loc8_ = _loc3_ > 0 ? grid[_loc3_ - 1][_loc4_] : null;
               _loc9_ = _loc3_ < param2 - 1 ? grid[_loc3_ + 1][_loc4_] : null;
               _loc6_ = _loc4_ > 0 ? grid[_loc3_][_loc4_ - 1] : null;
               _loc7_ = _loc4_ < param1 - 1 ? grid[_loc3_][_loc4_ + 1] : null;
               _loc5_.north = _loc8_;
               _loc5_.south = _loc9_;
               _loc5_.west = _loc6_;
               _loc5_.east = _loc7_;
               _loc4_++;
            }
            _loc3_++;
         }
      }
      
      override public function update() : void
      {
         super.update();
      }
      
      override public function render() : void
      {
         var _loc1_:HB_Node = null;
         var _loc3_:Shape = null;
         var _loc4_:uint = 0;
         var _loc5_:uint = 0;
         var _loc6_:int = 0;
         if(!initialized)
         {
            return;
         }
         if(gridActive)
         {
            _loc3_ = new Shape();
            _loc3_.graphics.lineStyle(1,1118719);
            _loc4_ = 0;
            while(_loc4_ < HB.SCREEN_HEIGHT)
            {
               _loc3_.graphics.moveTo(0,_loc4_);
               _loc3_.graphics.lineTo(HB.SCREEN_WIDTH,_loc4_);
               FlxG.buffer.draw(_loc3_);
               _loc4_ += gridSize;
            }
            _loc5_ = 0;
            while(_loc5_ < HB.SCREEN_WIDTH)
            {
               _loc3_.graphics.moveTo(_loc5_,0);
               _loc3_.graphics.lineTo(_loc5_,HB.SCREEN_HEIGHT);
               FlxG.buffer.draw(_loc3_);
               _loc5_ += gridSize;
            }
         }
         var _loc2_:int = 0;
         while(_loc2_ < height)
         {
            _loc6_ = 0;
            while(_loc6_ < width)
            {
               _loc1_ = grid[_loc2_][_loc6_];
               if(_loc1_)
               {
                  _loc1_.draw(FlxG.buffer);
               }
               _loc6_++;
            }
            _loc2_++;
         }
      }
      
      public function setNodeAtActive(param1:int, param2:int, param3:Boolean) : *
      {
         var _loc4_:int = param2 % gridSize;
         var _loc5_:int = param1 % gridSize;
         if(_loc4_ >= 0 && _loc4_ < grid.length && (_loc5_ >= 0 && _loc5_ < grid[0].length))
         {
            (grid[_loc4_][_loc5_] as HB_Node).active = param3;
         }
      }
   }
}

