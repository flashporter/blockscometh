package SWFStats
{
   import flash.events.Event;
   import flash.events.HTTPStatusEvent;
   import flash.events.IOErrorEvent;
   import flash.events.SecurityErrorEvent;
   import flash.net.URLLoader;
   import flash.net.URLRequest;
   
   public class HighScores
   {
      
      private static var ScoresCallback:Function;
      
      private static var FacebookScoresCallback:Function;
      
      private static var SubmitCallback:Function;
      
      public function HighScores()
      {
         super();
      }
      
      public static function Scores(param1:Boolean, param2:String, param3:Function, param4:String = "alltime") : void
      {
         ScoresCallback = param3;
         var _loc5_:URLLoader = new URLLoader();
         _loc5_.addEventListener(Event.COMPLETE,ScoresFinished);
         _loc5_.addEventListener(IOErrorEvent.IO_ERROR,ScoresError);
         _loc5_.addEventListener(HTTPStatusEvent.HTTP_STATUS,StatusChange);
         _loc5_.addEventListener(SecurityErrorEvent.SECURITY_ERROR,ScoresError);
         _loc5_.load(new URLRequest("http://utils.swfstats.com/leaderboards/get.aspx?guid=" + Log.GUID + "&swfid=" + Log.SWFID + "&table=" + param2 + "&mode=" + param4 + "&url=" + (param1 || Log.SourceUrl == null ? "global" : Log.SourceUrl) + "&" + Math.random()));
      }
      
      public static function FacebookScores(param1:String, param2:Function, param3:Array = null, param4:String = "alltime") : void
      {
         FacebookScoresCallback = param2;
         var _loc5_:URLLoader = new URLLoader();
         _loc5_.addEventListener(Event.COMPLETE,FacebookScoresFinished);
         _loc5_.addEventListener(IOErrorEvent.IO_ERROR,FacebookScoresError);
         _loc5_.addEventListener(HTTPStatusEvent.HTTP_STATUS,StatusChange);
         _loc5_.addEventListener(SecurityErrorEvent.SECURITY_ERROR,ScoresError);
         _loc5_.load(new URLRequest("http://utils.swfstats.com/leaderboards/getfb.aspx?guid=" + Log.GUID + "&swfid=" + Log.SWFID + "&table=" + param1 + "&friendlist=" + (param3 != null ? param3.join(",") : "") + "&mode=" + param4 + "&" + Math.random()));
      }
      
      private static function FacebookScoresError(param1:Event) : void
      {
         FacebookScoresCallback(null);
         FacebookScoresCallback = null;
      }
      
      private static function StatusChange(... rest) : void
      {
      }
      
      private static function SubmitFinished(param1:Event) : void
      {
         if(SubmitCallback == null)
         {
            return;
         }
         SubmitCallback((param1.target as URLLoader).data == "true");
         SubmitCallback = null;
      }
      
      private static function ScoresError(param1:Event) : void
      {
         ScoresCallback(null);
         ScoresCallback = null;
      }
      
      private static function SubmitError(param1:Event) : void
      {
         SubmitCallback(false);
         FacebookScoresCallback = null;
      }
      
      private static function ScoresFinished(param1:Event) : void
      {
         ScoresCallback(ProcessScores(param1.target as URLLoader));
         ScoresCallback = null;
      }
      
      private static function ProcessScores(param1:URLLoader) : Array
      {
         var _loc5_:String = null;
         var _loc6_:int = 0;
         var _loc7_:int = 0;
         var _loc8_:int = 0;
         var _loc10_:XML = null;
         var _loc2_:XML = XML(param1["data"]);
         var _loc3_:XMLList = _loc2_["entry"];
         var _loc4_:Array = new Array();
         var _loc9_:Date = new Date();
         for each(_loc10_ in _loc3_)
         {
            _loc5_ = _loc10_["sdate"];
            _loc6_ = int(_loc5_.substring(_loc5_.lastIndexOf("/") + 1));
            _loc7_ = int(_loc5_.substring(0,_loc5_.indexOf("/")));
            _loc8_ = int(_loc5_.substring(_loc5_.indexOf("/") + 1).substring(0,2));
            _loc9_.setFullYear(_loc6_,_loc7_,_loc8_);
            _loc4_.push({
               "Name":_loc10_["name"],
               "Points":_loc10_["points"],
               "Website":_loc10_["website"],
               "Rank":_loc4_.length + 1,
               "SDate":_loc9_
            });
         }
         return _loc4_;
      }
      
      private static function FacebookScoresFinished(param1:Event) : void
      {
         FacebookScoresCallback(ProcessScores(param1.target as URLLoader));
         FacebookScoresCallback = null;
      }
      
      public static function Submit(param1:String, param2:int, param3:String, param4:Function, param5:Boolean = false) : void
      {
         SubmitCallback = param4;
         var _loc6_:URLLoader = new URLLoader();
         _loc6_.addEventListener(Event.COMPLETE,SubmitFinished);
         _loc6_.addEventListener(IOErrorEvent.IO_ERROR,SubmitError);
         _loc6_.addEventListener(HTTPStatusEvent.HTTP_STATUS,StatusChange);
         _loc6_.addEventListener(SecurityErrorEvent.SECURITY_ERROR,ScoresError);
         _loc6_.load(new URLRequest("http://utils.swfstats.com/leaderboards/save.aspx?guid=" + Log.GUID + "&swfid=" + Log.SWFID + "&table=" + param3 + "&name=" + param1 + "&score=" + param2 + "&auth=" + Encode.MD5(Log.SourceUrl + param2.toString()) + "&fb=" + (param5 ? "1" : "0") + "&url=" + Log.SourceUrl + "&r=" + Math.random()));
      }
   }
}

