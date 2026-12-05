package org.flixel
{
   import flash.events.Event;
   import flash.media.Sound;
   import flash.media.SoundChannel;
   import flash.media.SoundTransform;
   import flash.net.URLRequest;
   
   public class FlxSound extends FlxObject
   {
      
      public var name:String;
      
      protected var _position:Number;
      
      protected var _fadeOutTotal:Number;
      
      protected var _fadeOutTimer:Number;
      
      protected var _sound:Sound;
      
      protected var _pauseOnFadeOut:Boolean;
      
      protected var _volumeAdjust:Number;
      
      public var playing:Boolean;
      
      protected var _radius:Number;
      
      protected var _volume:Number;
      
      protected var _point2:FlxPoint;
      
      protected var _fadeInTimer:Number;
      
      public var artist:String;
      
      protected var _channel:SoundChannel;
      
      protected var _fadeInTotal:Number;
      
      protected var _looped:Boolean;
      
      protected var _pan:Boolean;
      
      protected var _transform:SoundTransform;
      
      protected var _init:Boolean;
      
      public var survive:Boolean;
      
      protected var _core:FlxObject;
      
      public function FlxSound()
      {
         super();
         _point2 = new FlxPoint();
         _transform = new SoundTransform();
         init();
         fixed = true;
      }
      
      public function loadStream(param1:String, param2:Boolean = false) : FlxSound
      {
         stop();
         init();
         _sound = new Sound();
         _sound.addEventListener(Event.ID3,gotID3);
         _sound.load(new URLRequest(param1));
         _looped = param2;
         updateTransform();
         active = true;
         return this;
      }
      
      public function stop() : void
      {
         _position = 0;
         if(_channel != null)
         {
            _channel.stop();
            stopped();
         }
      }
      
      public function loadEmbedded(param1:Class, param2:Boolean = false) : FlxSound
      {
         stop();
         init();
         _sound = new param1();
         _looped = param2;
         updateTransform();
         active = true;
         return this;
      }
      
      public function get volume() : Number
      {
         return _volume;
      }
      
      internal function updateTransform() : void
      {
         _transform.volume = FlxG.getMuteValue() * FlxG.volume * _volume * _volumeAdjust;
         if(_channel != null)
         {
            _channel.soundTransform = _transform;
         }
      }
      
      public function fadeOut(param1:Number, param2:Boolean = false) : void
      {
         _pauseOnFadeOut = param2;
         _fadeInTimer = 0;
         _fadeOutTimer = param1;
         _fadeOutTotal = _fadeOutTimer;
      }
      
      public function play() : void
      {
         if(_position < 0)
         {
            return;
         }
         if(_looped)
         {
            if(_position == 0)
            {
               if(_channel == null)
               {
                  _channel = _sound.play(0,9999,_transform);
               }
               if(_channel == null)
               {
                  active = false;
               }
            }
            else
            {
               _channel = _sound.play(_position,0,_transform);
               if(_channel == null)
               {
                  active = false;
               }
               else
               {
                  _channel.addEventListener(Event.SOUND_COMPLETE,looped);
               }
            }
         }
         else if(_position == 0)
         {
            if(_channel == null)
            {
               _channel = _sound.play(0,0,_transform);
               if(_channel == null)
               {
                  active = false;
               }
               else
               {
                  _channel.addEventListener(Event.SOUND_COMPLETE,stopped);
               }
            }
         }
         else
         {
            _channel = _sound.play(_position,0,_transform);
            if(_channel == null)
            {
               active = false;
            }
         }
         playing = _channel != null;
         _position = 0;
      }
      
      public function set volume(param1:Number) : void
      {
         _volume = param1;
         if(_volume < 0)
         {
            _volume = 0;
         }
         else if(_volume > 1)
         {
            _volume = 1;
         }
         updateTransform();
      }
      
      protected function init() : void
      {
         _transform.pan = 0;
         _sound = null;
         _position = 0;
         _volume = 1;
         _volumeAdjust = 1;
         _looped = false;
         _core = null;
         _radius = 0;
         _pan = false;
         _fadeOutTimer = 0;
         _fadeOutTotal = 0;
         _pauseOnFadeOut = false;
         _fadeInTimer = 0;
         _fadeInTotal = 0;
         active = false;
         visible = false;
         solid = false;
         playing = false;
         name = null;
         artist = null;
      }
      
      protected function looped(param1:Event = null) : void
      {
         if(_channel == null)
         {
            return;
         }
         _channel.removeEventListener(Event.SOUND_COMPLETE,looped);
         _channel = null;
         play();
      }
      
      protected function updateSound() : void
      {
         var _loc3_:FlxPoint = null;
         var _loc4_:FlxPoint = null;
         var _loc5_:Number = NaN;
         var _loc6_:Number = NaN;
         var _loc7_:Number = NaN;
         if(_position != 0)
         {
            return;
         }
         var _loc1_:Number = 1;
         var _loc2_:Number = 1;
         if(_core != null)
         {
            _loc3_ = new FlxPoint();
            _loc4_ = new FlxPoint();
            _core.getScreenXY(_loc3_);
            getScreenXY(_loc4_);
            _loc5_ = _loc3_.x - _loc4_.x;
            _loc6_ = _loc3_.y - _loc4_.y;
            _loc1_ = (_radius - Math.sqrt(_loc5_ * _loc5_ + _loc6_ * _loc6_)) / _radius;
            if(_loc1_ < 0)
            {
               _loc1_ = 0;
            }
            if(_loc1_ > 1)
            {
               _loc1_ = 1;
            }
            if(_pan)
            {
               _loc7_ = -_loc5_ / _radius;
               if(_loc7_ < -1)
               {
                  _loc7_ = -1;
               }
               else if(_loc7_ > 1)
               {
                  _loc7_ = 1;
               }
               _transform.pan = _loc7_;
            }
         }
         if(_fadeOutTimer > 0)
         {
            _fadeOutTimer -= FlxG.elapsed;
            if(_fadeOutTimer <= 0)
            {
               if(_pauseOnFadeOut)
               {
                  pause();
               }
               else
               {
                  stop();
               }
            }
            _loc2_ = _fadeOutTimer / _fadeOutTotal;
            if(_loc2_ < 0)
            {
               _loc2_ = 0;
            }
         }
         else if(_fadeInTimer > 0)
         {
            _fadeInTimer -= FlxG.elapsed;
            _loc2_ = _fadeInTimer / _fadeInTotal;
            if(_loc2_ < 0)
            {
               _loc2_ = 0;
            }
            _loc2_ = 1 - _loc2_;
         }
         _volumeAdjust = _loc1_ * _loc2_;
         updateTransform();
      }
      
      public function fadeIn(param1:Number) : void
      {
         _fadeOutTimer = 0;
         _fadeInTimer = param1;
         _fadeInTotal = _fadeInTimer;
         play();
      }
      
      override public function update() : void
      {
         super.update();
         updateSound();
      }
      
      protected function stopped(param1:Event = null) : void
      {
         if(!_looped)
         {
            _channel.removeEventListener(Event.SOUND_COMPLETE,stopped);
         }
         else
         {
            _channel.removeEventListener(Event.SOUND_COMPLETE,looped);
         }
         _channel = null;
         active = false;
         playing = false;
      }
      
      protected function gotID3(param1:Event = null) : void
      {
         FlxG.log("got ID3 info!");
         if(_sound.id3.songName.length > 0)
         {
            name = _sound.id3.songName;
         }
         if(_sound.id3.artist.length > 0)
         {
            artist = _sound.id3.artist;
         }
         _sound.removeEventListener(Event.ID3,gotID3);
      }
      
      public function pause() : void
      {
         if(_channel == null)
         {
            _position = -1;
            return;
         }
         _position = _channel.position;
         _channel.stop();
         if(_looped)
         {
            while(_position >= _sound.length)
            {
               _position -= _sound.length;
            }
         }
         _channel = null;
         playing = false;
      }
      
      override public function destroy() : void
      {
         if(active)
         {
            stop();
         }
      }
      
      public function proximity(param1:Number, param2:Number, param3:FlxObject, param4:Number, param5:Boolean = true) : FlxSound
      {
         x = param1;
         y = param2;
         _core = param3;
         _radius = param4;
         _pan = param5;
         return this;
      }
   }
}

