package halfbot.game.gameScreen
{
   import flash.events.Event;
   import flash.text.TextFieldType;
   import flash.text.TextFormat;
   import org.flixel.FlxG;
   import org.flixel.FlxText;
   
   public class FlxInputText extends FlxText
   {
      
      public static const NO_FILTER:uint = 0;
      
      public static const ONLY_ALPHA:uint = 1;
      
      public static const ONLY_NUMERIC:uint = 2;
      
      public static const ONLY_ALPHANUMERIC:uint = 3;
      
      public static const CUSTOM_FILTER:uint = 4;
      
      public var forceUpperCase:Boolean = false;
      
      public var filterMode:uint = 0;
      
      private var nextFrameHide:Boolean = false;
      
      public var customFilterPattern:RegExp = /[]*/g;
      
      public function FlxInputText(param1:Number, param2:Number, param3:uint, param4:uint, param5:String, param6:uint = 0, param7:String = null, param8:uint = 8, param9:String = null, param10:Number = 0)
      {
         super(param1,param2,param3,param5);
         var _loc11_:TextFormat = new TextFormat("system",param8,16777215);
         _loc11_.align = "center";
         _tf.defaultTextFormat = _loc11_;
         _tf.selectable = true;
         _tf.type = TextFieldType.INPUT;
         _tf.background = true;
         _tf.backgroundColor = 2236962;
         _tf.blendMode = "screen";
         _tf.textColor = param6;
         _tf.border = true;
         _tf.borderColor = param6;
         _tf.visible = false;
         _tf.height = param4;
         this.height = param4;
         this.angle = param10;
         _tf.addEventListener(Event.ENTER_FRAME,onEnterFrame);
         _tf.addEventListener(Event.REMOVED_FROM_STAGE,onInputFieldRemoved);
         _tf.addEventListener(Event.CHANGE,onTextChange);
         FlxG.state.addChild(_tf);
      }
      
      private function onTextChange(param1:Event) : void
      {
         var _loc2_:RegExp = null;
         if(forceUpperCase)
         {
            _tf.text = _tf.text.toUpperCase();
         }
         if(filterMode != NO_FILTER)
         {
            switch(filterMode)
            {
               case ONLY_ALPHA:
                  _loc2_ = /[^a-zA-Z]*/g;
                  break;
               case ONLY_NUMERIC:
                  _loc2_ = /[^0-9]*/g;
                  break;
               case ONLY_ALPHANUMERIC:
                  _loc2_ = /[^a-zA-Z0-9]*/g;
                  break;
               case CUSTOM_FILTER:
                  _loc2_ = customFilterPattern;
                  break;
               default:
                  throw new Error("FlxInputText: Unknown filterMode (" + filterMode + ")");
            }
            _tf.text = _tf.text.replace(_loc2_,"");
         }
      }
      
      public function get backgroundColor() : uint
      {
         return _tf.backgroundColor;
      }
      
      public function set borderColor(param1:uint) : void
      {
         _tf.borderColor = param1;
      }
      
      public function set backgroundVisible(param1:Boolean) : void
      {
         _tf.background = param1;
      }
      
      public function set backgroundColor(param1:uint) : void
      {
         _tf.backgroundColor = param1;
      }
      
      public function get backgroundVisible() : Boolean
      {
         return _tf.background;
      }
      
      public function set borderVisible(param1:Boolean) : void
      {
         _tf.border = param1;
      }
      
      public function get borderVisible() : Boolean
      {
         return _tf.border;
      }
      
      public function setMaxLength(param1:uint) : void
      {
         _tf.maxChars = param1;
      }
      
      private function onInputFieldRemoved(param1:Event) : void
      {
         _tf.removeEventListener(Event.ENTER_FRAME,onEnterFrame);
         _tf.removeEventListener(Event.REMOVED,onInputFieldRemoved);
         _tf.removeEventListener(Event.CHANGE,onTextChange);
      }
      
      public function getText() : String
      {
         return _tf.text;
      }
      
      private function onEnterFrame(param1:Event) : void
      {
         if(nextFrameHide)
         {
            _tf.visible = false;
         }
         nextFrameHide = true;
      }
      
      public function get borderColor() : uint
      {
         return _tf.borderColor;
      }
      
      override public function render() : void
      {
         _tf.x = x;
         _tf.y = y;
         _tf.visible = true;
         nextFrameHide = false;
      }
   }
}

