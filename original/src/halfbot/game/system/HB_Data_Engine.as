package halfbot.game.system
{
   import flash.media.*;
   import flash.net.SharedObject;
   
   public class HB_Data_Engine
   {
      
      public static var sharedObject:SharedObject;
      
      public static var musicController:SoundChannel;
      
      public static var dataFirstSave:Boolean = false;
      
      public static var music_on:Boolean = true;
      
      public static var sfx_on:Boolean = true;
      
      public static var story_viewed:Boolean = false;
      
      public static var credits:int = 0;
      
      public static var lastScore:int = 0;
      
      public static var bestHeight:int = 0;
      
      public static var lastNameEntered:String = "";
      
      public static var lastScoreObtain:int = 0;
      
      public function HB_Data_Engine()
      {
         super();
      }
      
      public static function saveData() : void
      {
         try
         {
            sharedObject.data.music_on = music_on;
            sharedObject.data.sfx_on = sfx_on;
            sharedObject.data.soundFirstSave = dataFirstSave;
            sharedObject.data.credits = credits;
            sharedObject.data.lastScore = lastScore;
            sharedObject.data.bestHeight = bestHeight;
            sharedObject.data.lastNameEntered = lastNameEntered;
            sharedObject.data.lastScoreObtain = lastScoreObtain;
            sharedObject.flush();
         }
         catch(shardObjectError:Error)
         {
            trace("Failed to save data");
         }
      }
      
      public static function toggle_music_on() : void
      {
         music_on = !music_on;
         if(music_on)
         {
            play();
         }
         else
         {
            stop();
         }
         saveData();
      }
      
      public static function initializeSoundSaveData() : void
      {
         var _loc1_:int = 0;
         sharedObject = SharedObject.getLocal("halfbot_data_saves_blocks_" + HB.LIBRARY_MAJOR_VERSION + "." + HB.LIBRARY_MINOR_VERSION);
         dataFirstSave = sharedObject.data.soundFirstSave == null ? true : false;
         if(dataFirstSave)
         {
            sharedObject.data.sfx_on = true;
            sharedObject.data.story_viewed = true;
            sharedObject.data.soundFirstSave = false;
            sharedObject.data.credits = 0;
            sharedObject.data.lastScore = 0;
            sharedObject.data.bestHeight = 0;
            sharedObject.data.lastNameEntered = "";
            sharedObject.data.lastScoreObtain = 0;
            _loc1_ = 0;
            while(_loc1_ < 10)
            {
               sharedObject.data["score" + _loc1_] = 0;
               sharedObject.data["name" + _loc1_] = "Empty";
               _loc1_++;
            }
            sharedObject.flush();
            trace("No Sound Save Settings Exists");
         }
         else
         {
            loadData();
            trace("Sound Save Exists and loaded");
         }
      }
      
      public static function stop() : void
      {
         if(musicController)
         {
            musicController.stop();
         }
      }
      
      public static function toggle_sfx_on() : void
      {
         sfx_on = !sfx_on;
         saveData();
      }
      
      public static function loadData() : void
      {
         var i:int = 0;
         try
         {
            music_on = sharedObject.data.music_on;
            sfx_on = sharedObject.data.sfx_on;
            credits = sharedObject.data.credits;
            lastScore = sharedObject.data.lastScore;
            bestHeight = sharedObject.data.bestHeight;
            lastNameEntered = sharedObject.data.lastNameEntered;
            lastScoreObtain = 0;
            i = 0;
            while(i < 10)
            {
               sharedObject.data["score" + i] = 0;
               sharedObject.data["name" + i] = "Empty";
               i++;
            }
            story_viewed = true;
            dataFirstSave = false;
         }
         catch(shardObjectError:Error)
         {
            trace("Failed to load save data");
         }
      }
      
      public static function play() : void
      {
      }
   }
}

