package halfbot.game.gameScreen
{
   import flash.utils.ByteArray;
   import mx.core.MovieClipLoaderAsset;
   
   [Embed(source="/_assets/assets.swf", symbol="symbol35")]
   public class titleScreen_trans extends MovieClipLoaderAsset
   {
      
      private static var bytes:ByteArray = null;
      
      public var dataClass:Class = titleScreen_trans_dataClass;
      
      public function titleScreen_trans()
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

