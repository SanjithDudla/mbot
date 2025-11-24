#include <Arduino.h>
#include <MeMCore.h>








//Parameters for distance to be moved, turning time and speed of the motors
#define Turning_time_ms 550
#define Forward_time_ms1 5100
#define Forward_time_ms2 3900
#define Forward_time_ms3 5100
#define Transistion_delay_ms 3000
#define flip_delay_ms 1000                                 
#define motorSpeed1 100  /* value: between -255 and 255. */
#define motorSpeed2 100  /* value: between -255 and 255. */
#define motorSpeed3 100  /* value: between -255 and 255. */
#define turnSpeed 110  /* value: between -255 and 255. */








//Motor and LED Declaration
MeDCMotor motor1(M1);
MeDCMotor motor2(M2);
MeRGBLed led(0,30);








void setup()
{








 led.setpin(13);
 led.setColor(255,0,0);
 led.show();
 pinMode(A7,INPUT);
 while(analogRead(A7) !=0); // Start code when button pushed








 // First Forward path based on Forward_time_ms value
 motor1.run(motorSpeed1);
 motor2.run(-motorSpeed1-1);
 led.setColor(0,255,0);
 led.show();
 delay(Forward_time_ms1);
 motor1.stop();
 motor2.stop();








 // Delay in between Transition
 led.setColor(255,0,0);
 led.show();
 delay(Transistion_delay_ms);








 // First turning point based on Turning_time_ms value
 motor1.run(-turnSpeed);
 motor2.run(-turnSpeed);
 led.setColor(255,0,0);
 led.show();
 delay(Turning_time_ms);
 motor1.stop();
 motor2.stop();








 // Delay in between Transition
 led.setColor(255,0,0);
 led.show();
 delay(Transistion_delay_ms);








 // Second Forward path based on Forward_time_ms value
 motor1.run(motorSpeed2);
 motor2.run(-motorSpeed2-1);
 led.setColor(0,255,0);
 led.show();
 delay(Forward_time_ms2);
 motor1.stop();
 motor2.stop();








 // Delay in between Transition
 led.setColor(255,0,0);
 led.show();
 delay(Transistion_delay_ms);








 // Second turning point based on Turning_time_ms value
 motor1.run(turnSpeed);
 motor2.run(turnSpeed);
 led.setColor(255,0,0);
 led.show();
 delay(Turning_time_ms-50);
 motor1.stop();
 motor2.stop();








 // Delay in between Transition
 led.setColor(255,0,0);
 led.show();
 delay(Transistion_delay_ms);








 // Third Forward path based on Forward_time_ms value
 motor1.run(motorSpeed3);
 motor2.run(-motorSpeed3-1);
 led.setColor(0,255,0);
 led.show();
 delay(Forward_time_ms3);
 motor1.stop();
 motor2.stop();








 // Delay in between Transition
 led.setColor(255,0,0);
 led.show();
 delay(Transistion_delay_ms);








 // Backward path based on Turning_time_ms value
 motor1.run(-turnSpeed);
 motor2.run(turnSpeed);
 led.setColor(0,255,0);
 led.show();
 delay(flip_delay_ms);
 motor1.stop();
 motor2.stop();








 // Final turning point based on Transistion_delay_ms value
 motor1.run(turnSpeed);
 motor2.run(turnSpeed);
 led.setColor(0,255,0);
 led.show();
 delay(flip_delay_ms);
 motor1.stop();
 motor2.stop();








 led.setColor(255,0,0);
 led.show();








}








void loop()
{








}











