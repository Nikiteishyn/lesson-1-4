#include <Arduino.h>

#define LED_RED 15
#define LED_BLUE 16

#define BTN1 17
#define BTN2 18

int mode = 2;

bool readyForPress = true;;


void setup(){

  pinMode(LED_RED, OUTPUT);
  pinMode(LED_BLUE, OUTPUT);

  digitalWrite(LED_RED, LOW);
  digitalWrite(LED_BLUE, LOW);

  pinMode(BTN1, INPUT_PULLDOWN);
  pinMode(BTN2, INPUT_PULLDOWN);

  Serial.begin(115200);

  Serial.println("Запуск Успешен!");
  Serial.println("Режим Работы: Скорость: Средняя");

}  

void loop(){
  
  bool btnState1 = digitalRead(BTN1);
  bool btnState2 = digitalRead(BTN2);

   if(btnState1 == LOW && btnState2 == LOW){
    readyForPress = true;
   }
  if(readyForPress)
  {

  if(btnState1 == HIGH && btnState2 == HIGH) {
    delay(50);

    mode = 1;
     readyForPress = false;
    Serial.println("Режим работы: Быстрый");
  } 

  else if(btnState1 == HIGH && btnState2 == LOW) {

    delay(50);

    mode = 2;
     readyForPress = false;
    Serial.println("Режим работы: Средний");
  }

  else if(btnState2 == HIGH && btnState1 == LOW) {

    delay(50);

    mode = 3;
    readyForPress = false;
    Serial.println("Режим работы: Медленный");
  }

  if(mode == 1)
  {
    digitalWrite(LED_RED, HIGH);
    digitalWrite(LED_BLUE, HIGH);
    delay(100);

     digitalWrite(LED_RED, LOW);
    digitalWrite(LED_BLUE, LOW);
    delay(100);
  }

  if(mode == 2)
  {
    digitalWrite(LED_RED, HIGH);
    digitalWrite(LED_BLUE, HIGH);
    delay(300);

     digitalWrite(LED_RED, LOW);
    digitalWrite(LED_BLUE, LOW);
    delay(300);
  }

  if(mode == 3)
  {
    digitalWrite(LED_RED, HIGH);
    digitalWrite(LED_BLUE, HIGH);
    delay(600);

     digitalWrite(LED_RED, LOW);
    digitalWrite(LED_BLUE, LOW);
    delay(600);
  }
  }
}


    