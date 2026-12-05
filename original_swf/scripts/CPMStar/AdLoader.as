package CPMStar
{
   import flash.display.DisplayObjectContainer;
   import flash.display.Loader;
   import flash.display.Sprite;
   import flash.events.Event;
   import flash.net.URLRequest;
   import flash.system.Security;
   
   public class AdLoader extends Sprite
   {
      
      private var cpmstarLoader:Loader;
      
      private var contentspotid:String;
      
      public function AdLoader(param1:String)
      {
         super();
         this.contentspotid = param1;
         addEventListener(Event.ADDED,addedHandler);
      }
      
      private function dispatchHandler(param1:Event) : void
      {
         dispatchEvent(param1);
      }
      
      private function addedHandler(param1:Event) : void
      {
         removeEventListener(Event.ADDED,addedHandler);
         Security.allowDomain("server.cpmstar.com");
         var _loc2_:String = "http://server.cpmstar.com/adviewas3.swf";
         var _loc3_:DisplayObjectContainer = parent;
         cpmstarLoader = new Loader();
         cpmstarLoader.contentLoaderInfo.addEventListener(Event.INIT,dispatchHandler);
         cpmstarLoader.contentLoaderInfo.addEventListener(Event.COMPLETE,dispatchHandler);
         cpmstarLoader.load(new URLRequest(_loc2_ + "?contentspotid=" + contentspotid));
         addChild(cpmstarLoader);
      }
   }
}

