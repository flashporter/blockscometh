package halfbot.game.iso_engine
{
   import flash.display.BitmapData;
   import flash.display.Shape;
   import flash.geom.Point;
   
   public class HB_Node
   {
      
      private var east_Node:HB_Node = null;
      
      public var size:int = 0;
      
      private var west_Node:HB_Node = null;
      
      private var south_Node:HB_Node = null;
      
      public var location:Point = new Point();
      
      private var north_Node:HB_Node = null;
      
      public var active:Boolean = false;
      
      public function HB_Node()
      {
         super();
      }
      
      public function set south(param1:HB_Node) : void
      {
         south_Node = param1;
      }
      
      public function draw(param1:BitmapData) : void
      {
         var _loc2_:Shape = null;
         if(active)
         {
            _loc2_ = new Shape();
            /* ADAPTATION: Graphics.lineStyle is not in the engine (debug outline only) */;
            _loc2_.graphics.drawRect(location.x,location.y,size,size);
            param1.draw(_loc2_);
         }
      }
      
      public function get north() : HB_Node
      {
         return north_Node;
      }
      
      public function set north(param1:HB_Node) : void
      {
         north_Node = param1;
      }
      
      public function get south() : HB_Node
      {
         return south_Node;
      }
      
      public function get west() : HB_Node
      {
         return west_Node;
      }
      
      public function set east(param1:HB_Node) : void
      {
         east_Node = param1;
      }
      
      public function get east() : HB_Node
      {
         return east_Node;
      }
      
      public function set west(param1:HB_Node) : void
      {
         west_Node = param1;
      }
   }
}

