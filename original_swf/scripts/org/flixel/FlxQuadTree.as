package org.flixel
{
   import org.flixel.data.FlxList;
   
   public class FlxQuadTree extends FlxRect
   {
      
      protected static var _ot:Number;
      
      protected static var _or:Number;
      
      protected static var _o:FlxObject;
      
      protected static var _ob:Number;
      
      protected static var _min:uint;
      
      protected static var _oc:Function;
      
      protected static var _ol:Number;
      
      protected static var _oa:uint;
      
      public static const A_LIST:uint = 0;
      
      public static const B_LIST:uint = 1;
      
      protected var _sw:FlxQuadTree;
      
      protected var _mx:Number;
      
      protected var _my:Number;
      
      protected var _ne:FlxQuadTree;
      
      protected var _hh:Number;
      
      protected var _headA:FlxList;
      
      protected var _headB:FlxList;
      
      protected var _canSubdivide:Boolean;
      
      protected var _l:Number;
      
      protected var _hw:Number;
      
      protected var _nw:FlxQuadTree;
      
      protected var _se:FlxQuadTree;
      
      protected var _tailA:FlxList;
      
      protected var _r:Number;
      
      protected var _t:Number;
      
      protected var _tailB:FlxList;
      
      protected var _b:Number;
      
      public function FlxQuadTree(param1:Number, param2:Number, param3:Number, param4:Number, param5:FlxQuadTree = null)
      {
         var _loc6_:FlxList = null;
         var _loc7_:FlxList = null;
         super(param1,param2,param3,param4);
         _headA = _tailA = new FlxList();
         _headB = _tailB = new FlxList();
         if(param5 != null)
         {
            if(param5._headA.object != null)
            {
               _loc6_ = param5._headA;
               while(_loc6_ != null)
               {
                  if(_tailA.object != null)
                  {
                     _loc7_ = _tailA;
                     _tailA = new FlxList();
                     _loc7_.next = _tailA;
                  }
                  _tailA.object = _loc6_.object;
                  _loc6_ = _loc6_.next;
               }
            }
            if(param5._headB.object != null)
            {
               _loc6_ = param5._headB;
               while(_loc6_ != null)
               {
                  if(_tailB.object != null)
                  {
                     _loc7_ = _tailB;
                     _tailB = new FlxList();
                     _loc7_.next = _tailB;
                  }
                  _tailB.object = _loc6_.object;
                  _loc6_ = _loc6_.next;
               }
            }
         }
         else
         {
            _min = (width + height) / (2 * FlxU.quadTreeDivisions);
         }
         _canSubdivide = width > _min || height > _min;
         _nw = null;
         _ne = null;
         _se = null;
         _sw = null;
         _l = x;
         _r = x + width;
         _hw = width / 2;
         _mx = _l + _hw;
         _t = y;
         _b = y + height;
         _hh = height / 2;
         _my = _t + _hh;
      }
      
      protected function addObject() : void
      {
         if(!_canSubdivide || _l >= _ol && _r <= _or && _t >= _ot && _b <= _ob)
         {
            addToList();
            return;
         }
         if(_ol > _l && _or < _mx)
         {
            if(_ot > _t && _ob < _my)
            {
               if(_nw == null)
               {
                  _nw = new FlxQuadTree(_l,_t,_hw,_hh,this);
               }
               _nw.addObject();
               return;
            }
            if(_ot > _my && _ob < _b)
            {
               if(_sw == null)
               {
                  _sw = new FlxQuadTree(_l,_my,_hw,_hh,this);
               }
               _sw.addObject();
               return;
            }
         }
         if(_ol > _mx && _or < _r)
         {
            if(_ot > _t && _ob < _my)
            {
               if(_ne == null)
               {
                  _ne = new FlxQuadTree(_mx,_t,_hw,_hh,this);
               }
               _ne.addObject();
               return;
            }
            if(_ot > _my && _ob < _b)
            {
               if(_se == null)
               {
                  _se = new FlxQuadTree(_mx,_my,_hw,_hh,this);
               }
               _se.addObject();
               return;
            }
         }
         if(_or > _l && _ol < _mx && _ob > _t && _ot < _my)
         {
            if(_nw == null)
            {
               _nw = new FlxQuadTree(_l,_t,_hw,_hh,this);
            }
            _nw.addObject();
         }
         if(_or > _mx && _ol < _r && _ob > _t && _ot < _my)
         {
            if(_ne == null)
            {
               _ne = new FlxQuadTree(_mx,_t,_hw,_hh,this);
            }
            _ne.addObject();
         }
         if(_or > _mx && _ol < _r && _ob > _my && _ot < _b)
         {
            if(_se == null)
            {
               _se = new FlxQuadTree(_mx,_my,_hw,_hh,this);
            }
            _se.addObject();
         }
         if(_or > _l && _ol < _mx && _ob > _my && _ot < _b)
         {
            if(_sw == null)
            {
               _sw = new FlxQuadTree(_l,_my,_hw,_hh,this);
            }
            _sw.addObject();
         }
      }
      
      protected function addToList() : void
      {
         var _loc1_:FlxList = null;
         if(_oa == A_LIST)
         {
            if(_tailA.object != null)
            {
               _loc1_ = _tailA;
               _tailA = new FlxList();
               _loc1_.next = _tailA;
            }
            _tailA.object = _o;
         }
         else
         {
            if(_tailB.object != null)
            {
               _loc1_ = _tailB;
               _tailB = new FlxList();
               _loc1_.next = _tailB;
            }
            _tailB.object = _o;
         }
         if(!_canSubdivide)
         {
            return;
         }
         if(_nw != null)
         {
            _nw.addToList();
         }
         if(_ne != null)
         {
            _ne.addToList();
         }
         if(_se != null)
         {
            _se.addToList();
         }
         if(_sw != null)
         {
            _sw.addToList();
         }
      }
      
      public function overlap(param1:Boolean = true, param2:Function = null) : Boolean
      {
         var _loc4_:FlxList = null;
         _oc = param2;
         var _loc3_:Boolean = false;
         if(param1)
         {
            _oa = B_LIST;
            if(_headA.object != null)
            {
               _loc4_ = _headA;
               while(_loc4_ != null)
               {
                  _o = _loc4_.object;
                  if(_o.exists && _o.solid && overlapNode())
                  {
                     _loc3_ = true;
                  }
                  _loc4_ = _loc4_.next;
               }
            }
            _oa = A_LIST;
            if(_headB.object != null)
            {
               _loc4_ = _headB;
               while(_loc4_ != null)
               {
                  _o = _loc4_.object;
                  if(_o.exists && _o.solid)
                  {
                     if(_nw != null && _nw.overlapNode())
                     {
                        _loc3_ = true;
                     }
                     if(_ne != null && _ne.overlapNode())
                     {
                        _loc3_ = true;
                     }
                     if(_se != null && _se.overlapNode())
                     {
                        _loc3_ = true;
                     }
                     if(_sw != null && _sw.overlapNode())
                     {
                        _loc3_ = true;
                     }
                  }
                  _loc4_ = _loc4_.next;
               }
            }
         }
         else if(_headA.object != null)
         {
            _loc4_ = _headA;
            while(_loc4_ != null)
            {
               _o = _loc4_.object;
               if(_o.exists && _o.solid && overlapNode(_loc4_.next))
               {
                  _loc3_ = true;
               }
               _loc4_ = _loc4_.next;
            }
         }
         if(_nw != null && _nw.overlap(param1,_oc))
         {
            _loc3_ = true;
         }
         if(_ne != null && _ne.overlap(param1,_oc))
         {
            _loc3_ = true;
         }
         if(_se != null && _se.overlap(param1,_oc))
         {
            _loc3_ = true;
         }
         if(_sw != null && _sw.overlap(param1,_oc))
         {
            _loc3_ = true;
         }
         return _loc3_;
      }
      
      public function add(param1:FlxObject, param2:uint) : void
      {
         var _loc3_:FlxObject = null;
         var _loc4_:Array = null;
         var _loc5_:uint = 0;
         var _loc6_:uint = 0;
         _oa = param2;
         if(param1._group)
         {
            _loc4_ = (param1 as FlxGroup).members;
            _loc5_ = _loc4_.length;
            _loc6_ = 0;
            while(_loc6_ < _loc5_)
            {
               _loc3_ = _loc4_[_loc6_] as FlxObject;
               if(_loc3_ != null && _loc3_.exists)
               {
                  if(_loc3_._group)
                  {
                     add(_loc3_,param2);
                  }
                  else if(_loc3_.solid)
                  {
                     _o = _loc3_;
                     _ol = _o.x;
                     _ot = _o.y;
                     _or = _o.x + _o.width;
                     _ob = _o.y + _o.height;
                     addObject();
                  }
               }
               _loc6_++;
            }
         }
         if(param1.solid)
         {
            _o = param1;
            _ol = _o.x;
            _ot = _o.y;
            _or = _o.x + _o.width;
            _ob = _o.y + _o.height;
            addObject();
         }
      }
      
      protected function overlapNode(param1:FlxList = null) : Boolean
      {
         var _loc3_:FlxObject = null;
         var _loc2_:Boolean = false;
         var _loc4_:FlxList = param1;
         if(_loc4_ == null)
         {
            if(_oa == A_LIST)
            {
               _loc4_ = _headA;
            }
            else
            {
               _loc4_ = _headB;
            }
         }
         if(_loc4_.object != null)
         {
            while(_loc4_ != null)
            {
               _loc3_ = _loc4_.object;
               if(_o === _loc3_ || !_loc3_.exists || !_o.exists || !_loc3_.solid || !_o.solid || _o.x + _o.width < _loc3_.x + FlxU.roundingError || _o.x + FlxU.roundingError > _loc3_.x + _loc3_.width || _o.y + _o.height < _loc3_.y + FlxU.roundingError || _o.y + FlxU.roundingError > _loc3_.y + _loc3_.height)
               {
                  _loc4_ = _loc4_.next;
               }
               else
               {
                  if(_oc == null)
                  {
                     _o.kill();
                     _loc3_.kill();
                     _loc2_ = true;
                  }
                  else if(_oc(_o,_loc3_))
                  {
                     _loc2_ = true;
                  }
                  _loc4_ = _loc4_.next;
               }
            }
         }
         return _loc2_;
      }
   }
}

