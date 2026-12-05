package org.flixel
{
   import flash.display.BitmapData;
   import flash.geom.Rectangle;
   
   public class FlxTileblock extends FlxObject
   {
      
      protected var _bbRect:Rectangle;
      
      protected var _pixels:BitmapData;
      
      protected var _tileSize:uint;
      
      protected var _rects:Array;
      
      protected var _flashRect:Rectangle;
      
      public function FlxTileblock(param1:int, param2:int, param3:uint, param4:uint)
      {
         super();
         x = param1;
         y = param2;
         width = param3;
         height = param4;
         fixed = true;
         _bbRect = new Rectangle(width,height);
         refreshHulls();
      }
      
      public function loadGraphic(param1:Class, param2:uint = 0) : void
      {
         if(param1 == null)
         {
            return;
         }
         _pixels = FlxG.addBitmap(param1);
         _rects = new Array();
         _tileSize = _pixels.height;
         var _loc3_:uint = Math.ceil(width / _tileSize);
         var _loc4_:uint = Math.ceil(height / _tileSize);
         width = _loc3_ * _tileSize;
         height = _loc4_ * _tileSize;
         var _loc5_:uint = _loc3_ * _loc4_;
         var _loc6_:uint = _pixels.width / _tileSize;
         var _loc7_:uint = 0;
         while(_loc7_ < _loc5_)
         {
            if(FlxU.random() * (_loc6_ + param2) > param2)
            {
               _rects.push(new Rectangle(_tileSize * Math.floor(FlxU.random() * _loc6_),0,_tileSize,_tileSize));
            }
            else
            {
               _rects.push(null);
            }
            _loc7_++;
         }
      }
      
      override public function render() : void
      {
         renderBlock();
      }
      
      protected function renderBlock() : void
      {
         var _loc4_:uint = 0;
         getScreenXY(_point);
         var _loc1_:int = _point.x;
         var _loc2_:uint = _rects.length;
         _flashPoint.x = _point.x;
         _flashPoint.y = _point.y;
         var _loc3_:uint = 0;
         while(_loc3_ < _loc2_)
         {
            _flashRect = _rects[_loc3_] as Rectangle;
            if(_flashRect != null)
            {
               FlxG.buffer.copyPixels(_pixels,_flashRect,_flashPoint,null,null,true);
            }
            _flashPoint.x += _tileSize;
            if(_flashPoint.x >= _loc1_ + width)
            {
               _flashPoint.x = _loc1_;
               _flashPoint.y += _tileSize;
            }
            _loc3_++;
         }
         if(FlxG.showBounds)
         {
            _loc4_ = getBoundingColor();
            _bbRect.x = _point.x;
            _bbRect.y = _point.y;
            _bbRect.width = width;
            _bbRect.height = 1;
            FlxG.buffer.fillRect(_bbRect,_loc4_);
            _bbRect.y += height - 1;
            FlxG.buffer.fillRect(_bbRect,_loc4_);
            _bbRect.y = _point.y + 1;
            _bbRect.width = 1;
            _bbRect.height = height - 2;
            FlxG.buffer.fillRect(_bbRect,_loc4_);
            _bbRect.x += width - 1;
            FlxG.buffer.fillRect(_bbRect,_loc4_);
         }
      }
   }
}

