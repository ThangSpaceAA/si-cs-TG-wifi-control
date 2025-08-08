#include <Arduino.h>

#define LED1        PB9 
#define LED2        PB8// led power 1
#define LED3        PB7 
#define LED4        PB6// led power 2
#define LED5        PB5
#define LED6        PB4

#define LED_STATUS  PC13

void setup() {
  pinMode(LED1, OUTPUT);
  pinMode(LED2, OUTPUT);
  pinMode(LED3, OUTPUT);
  pinMode(LED4, OUTPUT);
  pinMode(LED5, OUTPUT);
  pinMode(LED6, OUTPUT);
  pinMode(LED_STATUS, OUTPUT);

  digitalWrite(LED_STATUS, LOW);
  digitalWrite(LED1, LOW);
  digitalWrite(LED2, HIGH);
  digitalWrite(LED3, LOW);
  digitalWrite(LED4, HIGH);
  digitalWrite(LED5, LOW);
  digitalWrite(LED6, LOW);
}

void loop() {
 static uint32_t wfic_normal_status = millis();
 if(millis() - wfic_normal_status >= 300)
 {
  digitalWrite(LED1, !digitalRead(LED1));
  wfic_normal_status = millis();
 }

 static uint32_t wfic_tx_led = millis();
 static uint32_t wfic_rx_led = millis();
 if(millis() - wfic_tx_led >= 150)
 {
  digitalWrite(LED6, !digitalRead(LED6));
  wfic_tx_led = millis();
 }
 if(millis() - wfic_rx_led >= 200)
 {
  digitalWrite(LED5, !digitalRead(LED5));
  wfic_rx_led = millis();
 }

 static uint32_t wfic_status_led_wifi = millis();
 if(millis() - wfic_status_led_wifi >= 1000)
 {
  digitalWrite(LED3, !digitalRead(LED3));
  wfic_status_led_wifi = millis();
 }

 static uint32_t wfic_status_led_board = millis();
 if(millis() - wfic_status_led_board >= 100)
 {
  digitalWrite(LED_STATUS, !digitalRead(LED_STATUS));
  wfic_status_led_board = millis();
  
 }
}
