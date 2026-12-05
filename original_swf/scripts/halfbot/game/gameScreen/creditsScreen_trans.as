package halfbot.game.gameScreen
{
   import flash.utils.ByteArray;
   import mx.core.MovieClipLoaderAsset;
   
   [Embed(source="/_assets/assets.swf", symbol="symbol35")]
   public class creditsScreen_trans extends MovieClipLoaderAsset
   {
      
      private static var bytes:ByteArray = null;
      
      public var dataClass:Class = creditsScreen_trans_dataClass;
      
      public function creditsScreen_trans()
      {
         super();
         initialWidth = 6400 / 20;
         initialHeight = 9600 / 20;
      }
      
      override public function get movieClipData() : ByteArray
      {
         if(bytes == null)
         {
            bytes = ByteArray(new dataClass());
         }
         return bytes;
      }
   }
}

