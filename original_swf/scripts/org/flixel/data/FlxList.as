package org.flixel.data
{
   import org.flixel.FlxObject;
   
   public class FlxList
   {
      
      public var next:FlxList;
      
      public var object:FlxObject;
      
      public function FlxList()
      {
         super();
         object = null;
         next = null;
      }
   }
}

