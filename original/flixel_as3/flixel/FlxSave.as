package org.flixel
{
   import flash.net.SharedObject;
   import flash.net.SharedObjectFlushStatus;
   
   public class FlxSave
   {
      
      protected var _so:SharedObject;
      
      public var data:Object;
      
      public var name:String;
      
      public function FlxSave()
      {
         super();
         name = null;
         _so = null;
         data = null;
      }
      
      public function read(param1:String) : Object
      {
         if(_so == null)
         {
            FlxG.log("WARNING: You must call FlxSave.bind()\nbefore calling FlxSave.read().");
            return null;
         }
         return data[param1];
      }
      
      public function forceSave(param1:uint = 0) : Boolean
      {
         var status:Object;
         var MinFileSize:uint = param1;
         if(_so == null)
         {
            FlxG.log("WARNING: You must call FlxSave.bind()\nbefore calling FlxSave.forceSave().");
            return false;
         }
         status = null;
         try
         {
            status = _so.flush(MinFileSize);
         }
         catch(e:Error)
         {
            FlxG.log("WARNING: There was a problem flushing\nthe shared object data from FlxSave.");
            return false;
         }
         return status == SharedObjectFlushStatus.FLUSHED;
      }
      
      public function bind(param1:String) : Boolean
      {
         var Name:String = param1;
         name = null;
         _so = null;
         data = null;
         name = Name;
         try
         {
            _so = SharedObject.getLocal(name);
         }
         catch(e:Error)
         {
            FlxG.log("WARNING: There was a problem binding to\nthe shared object data from FlxSave.");
            name = null;
            _so = null;
            data = null;
            return false;
         }
         data = _so.data;
         return true;
      }
      
      public function erase(param1:uint = 0) : Boolean
      {
         if(_so == null)
         {
            FlxG.log("WARNING: You must call FlxSave.bind()\nbefore calling FlxSave.erase().");
            return false;
         }
         _so.clear();
         return forceSave(param1);
      }
      
      public function write(param1:String, param2:Object, param3:uint = 0) : Boolean
      {
         if(_so == null)
         {
            FlxG.log("WARNING: You must call FlxSave.bind()\nbefore calling FlxSave.write().");
            return false;
         }
         data[param1] = param2;
         return forceSave(param3);
      }
   }
}

