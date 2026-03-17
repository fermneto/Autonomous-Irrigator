#include <Wire.h>                                   //INCLUSÃO DA BIBLIOTECA
#include "RTClib.h"                                 //INCLUSÃO DA BIBLIOTECA

int porta_rele = 3;
int buff       = 1;

RTC_DS3231 rtc;

void setup(){

  pinMode(porta_rele, OUTPUT); 

  Serial.begin(9600);               

  if(! rtc.begin()) {                               //IF RTC NOT INITIALIZED 
    Serial.println("DS3231 não encontrado");        //PRINTS ERROR
    while(1);                                       
  }
  if(rtc.lostPower()){                              //OTHER ERROS
    Serial.println("DS3231 OK!");                   //PRINTS DEBUG
  }
  delay(100);                                       
}


void loop () {
  DateTime now = rtc.now();                         

  //VERIFY TIME TO ACTIVATE
  if (now.hour() == 7 && now.minute() < 1 && buff == 1){ 
    irriga();
  }

  else if (now.hour() == 15 && now.minute() < 1 && buff == 1){
    irriga();
  }
  
  else{buff = 1;}

  delay(10000);
  
}


void irriga(){
  digitalWrite(porta_rele, HIGH);
  delay(600000);
  digitalWrite(porta_rele, LOW);
  delay(1000);
  buff = 0;
}