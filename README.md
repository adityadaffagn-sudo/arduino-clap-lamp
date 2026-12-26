# arduino-clap-lamp
Arduino C++ double-clap lamp controller using non-blocking millis() debounce and state-change detection
 ### Description :
This project uses an Arduino Uno to automatically control the switching on and off of lights via a sound sensor triggered by clapping.
 ### Pin configuration : 
 - sound sensor pin : 4
 - relay pin : 9
 ### How it works : 
When the system is first powered on, the light status is set to 0 (LOW / off) to prevent the light from turning on by itself, The program implements a minimum 200-millisecond pause and signal-change detection to ensure that echoes or prolonged noise are not counted multiple times, The light will turn on when two consecutive claps are detected, and it will turn off again if two more claps are detected, If only a single clap occurs and no further claps follow within 1 second (1000 milliseconds), the count automatically resets to 0, ensuring that brief, incidental noises do not trigger the light.
