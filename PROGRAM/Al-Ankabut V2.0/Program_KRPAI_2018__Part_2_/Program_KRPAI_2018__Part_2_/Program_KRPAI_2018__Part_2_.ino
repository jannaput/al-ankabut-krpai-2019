/*===============================================================GAZA ROBOTIK TEAM UNP============================================================================//
                                                             Bismillah KRPAI Berkaki 2018
                                                            BASITUNGKIN LABORATORY PROJECT
                                                                  
                                                                    This Version:
                                                                  Al - Ankabut V2.0
                                                                
                                                                    Next Version:
                                                                  BASITUNGKIN V 3.0
                                                                    
                                                      Gaza Robotic TEAM Universitas Negeri Padang
                                                         BERKAKI !!! API PADAM PUNTUANG ANYUIK
                                                          Code by Aldova Guswantri / 16130035
//===============================================================GAZA ROBOTIK TEAM UNP============================================================================*/
#include <Wire.h>

#define ADDRESS 0x60

#define tampilsrfkiri    100
#define tampilsrfkanan   101
#define tampilsrfutama   102
#define tampilflame1     103
#define tampilflame2     104
#define tampilflame3     105
#define tampilflame4     106
#define tampilsharp      107
#define tampilsuhu       108
#define tampilgaris      109
#define tampilUVkompas   110
#define tampilsound      111

#define kapalo1          112
#define kapalo2          113

#define adaapi          114
#define tidakadaapi     115                                                                                                                                                                                                                                                                                                                              
#define padam           116

#define homeroom        117

//const byte jam1       = ;
const byte jam2       = 50;
const byte jam3       = 48;
const byte jam4       = 52;
//const byte jam5       = ;
//const byte jam6       = ;
//const byte jam7       = ;
const byte jam8       = 46;
const byte jam9       = 42 ;
const byte jam10      = 44 ;
//const byte jam11      = ;
//const byte jam12      = ;

//const byte belakang    = ;
//const byte SA_OK       = ;
//const byte tabaka      = ;
//const byte logictembak = ;

#define tagak               118    
#define maju1               119
#define maju2               120
#define belokkakida1        121
#define belokkakida2        122
#define belokkasuok1        123
#define belokkasuok2        124
#define putaCW              125
#define putaCCW             126
#define mundur1             127
#define mundur2             128
#define putaCWslow          129
#define putaCCWslow         130

#define kom_atas    131
#define kom_kanan   132
#define kom_bawah   133
#define kom_kiri    134

#define ruang1     135
#define ruang2     134
#define ruang3     135
#define ruang4     136
#define otw        137

#define adaboneka       138
#define tidakadaboneka  139

//const byte menubutton = ;
const byte sharppin[] = {A13, A14};
const byte sarine = A14;
const byte UVtron = A15;

unsigned int rumah;
long lamobunyi, jarak;
long jarakjam1, jarakjam2, jarakjam3, jarakjam4, jarakjam5, jarakjam6, jarakjam7, jarakjam8, jarakjam9, jarakjam10, jarakjam11, jarakjam12; 
unsigned int menustate = tampilsrfutama, statusapi = tidakadaapi, keluarpintu = otw, masukpintu = otw;
unsigned int butt, sharp1, sharp2, UVvalue, alert;
unsigned int flame1, flame2, flame3, flame4, flame5, flame6, flame7, flame8, flame9, flame10, flame11, flame12;
unsigned int logic1, logic2, logic3, logic4, logic5, arah;

int ledState = LOW;
unsigned long previousMillis = 0;
const long interval = 350;
unsigned long currentMillis;

void setup() {
  Wire.begin();
  inisialisasipin();
}

void loop(){
bacojarak();
monitorsensor();
  }

void monitorsensor(){
 Serial.print(jarakjam2);
 Serial.print("   ");
 Serial.print(jarakjam3);
 Serial.print("   ");
 Serial.print(jarakjam4);
 Serial.print("   ");
 Serial.print(jarakjam8);
 Serial.print("   ");
 Serial.print(jarakjam9);
 Serial.print("   ");
 Serial.print(jarakjam10);
 Serial.println("   ");
  }

void inisialisasipin(){
  Serial.begin(9600);
  pinMode(2, OUTPUT);
  pinMode(3, OUTPUT);
  pinMode(4, OUTPUT);
  pinMode(5, OUTPUT);
  pinMode(6, OUTPUT);
  //pinMode(SA_OK, OUTPUT);
  //pinMode(tabaka, OUTPUT);
  //digitalWrite(SA_OK, HIGH);
  //digitalWrite(tabaka, HIGH);

}

void bacojarak() {
  //srf05(jam1);  jarakjam1 = jarak;
  srf05(jam2);  jarakjam2 = jarak;
  srf05(jam3);  jarakjam3 = jarak;
  srf05(jam4);  jarakjam4 = jarak;
  //srf05(jam5);  jarakjam5 = jarak;
  //srf05(jam6);  jarakjam6 = jarak;
  //srf05(jam7);  jarakjam7 = jarak;
  srf05(jam8);  jarakjam8 = jarak;
  srf05(jam9);  jarakjam9 = jarak;
  srf05(jam10);  jarakjam10 = jarak;
  //srf05(jam11);  jarakjam11 = jarak;
  //srf05(jam12);  jarakjam12 = jarak;
}

void bacosharp(){
    for (int i = 0; i < 2; i++) {
    pinMode(sharppin[i], INPUT);
    float sv = analogRead(sharppin[i]) * 0.0048828125;
    int jaraksharp = 13 * pow(sv, -1);
    if (i == 0) {
      sharp1 = jaraksharp;
                }
    else {
      sharp2 = jaraksharp;
          }
                                 }
                }

void bacoapiiduik() {
for(int a = 0; a < 20; a++){UVvalue = analogRead(UVtron);
                            if (UVvalue > 100) {statusapi = adaapi;}
                           }
}

void bacoapimati(){
  for(int b = 0; b < 20; b++)  {UVvalue = analogRead(UVtron);
                                if (UVvalue < 500){
                                statusapi = padam;
                                //digitalWrite(tabaka, HIGH);
                                }
                }
  }

void bacokompas(){
   byte highByte;
   byte lowByte;
   Wire.beginTransmission(ADDRESS);
   Wire.write(2);
   Wire.endTransmission();
   Wire.requestFrom(ADDRESS, 2);
   while(Wire.available() < 2);
   highByte = Wire.read();
   lowByte = Wire.read();
   unsigned int bearing = ((highByte<<8)+lowByte)/10;
   if (bearing>187 && bearing<333){arah = kom_atas;}
   else if(bearing>78 && bearing <187){arah = kom_kanan; }
   else if(bearing>35 && bearing < 78){arah = kom_bawah; }
   else if(bearing>333 && bearing<35){arah = kom_kiri;}
  }

void bacoflame() {
  flame1 = analogRead(A0);
  flame2 = analogRead(A1);
  flame3 = analogRead(A2);
  flame4 = analogRead(A3);
  flame5 = analogRead(A4);
  flame6 = analogRead(A5);
  flame7 = analogRead(A6);
  flame8 = analogRead(A7);
  flame9 = analogRead(A8);
  flame10 = analogRead(A9);
  flame11 = analogRead(A10);
  flame12 = analogRead(A11);
}

void srf05(const unsigned int SIGpin) {
  pinMode(SIGpin, OUTPUT);
  digitalWrite(SIGpin, LOW);
  delayMicroseconds(2);
  digitalWrite(SIGpin, HIGH);
  delayMicroseconds(5);
  digitalWrite(SIGpin, LOW);
  pinMode(SIGpin, INPUT);
  long lamobunyi = pulseIn(SIGpin, HIGH);
  jarak = lamobunyi/29/2;
}

void kirim(const byte suruah){
  if(suruah == tagak)                     {logic1 = 0; logic2 = 0; logic3 = 0; logic4 = 0; logic5 = 0;}
  else if(suruah == maju1)                {logic1 = 0; logic2 = 0; logic3 = 0; logic4 = 0; logic5 = 1;}
  else if(suruah == maju2)                {logic1 = 0; logic2 = 0; logic3 = 0; logic4 = 1; logic5 = 0;}
  else if(suruah == belokkakida1)         {logic1 = 0; logic2 = 0; logic3 = 0; logic4 = 1; logic5 = 1;}
  else if(suruah == belokkakida2)         {logic1 = 0; logic2 = 0; logic3 = 1; logic4 = 0; logic5 = 0;}
  else if(suruah == belokkasuok1)         {logic1 = 0; logic2 = 0; logic3 = 1; logic4 = 0; logic5 = 1;}
  else if(suruah == belokkasuok2)         {logic1 = 0; logic2 = 0; logic3 = 1; logic4 = 1; logic5 = 0;}
  else if(suruah == putaCW)               {logic1 = 0; logic2 = 0; logic3 = 1; logic4 = 1; logic5 = 1;}
  else if(suruah == putaCCW)              {logic1 = 0; logic2 = 1; logic3 = 0; logic4 = 0; logic5 = 0;}
  else if(suruah == mundur1)              {logic1 = 0; logic2 = 1; logic3 = 0; logic4 = 0; logic5 = 1;}
  else if(suruah == mundur2)              {logic1 = 0; logic2 = 1; logic3 = 0; logic4 = 1; logic5 = 0;}
  else if(suruah == putaCWslow)           {logic1 = 0; logic2 = 1; logic3 = 0; logic4 = 1; logic5 = 1;}
  else if(suruah == putaCCWslow)          {logic1 = 0; logic2 = 1; logic3 = 1; logic4 = 0; logic5 = 0;}
  
  digitalWrite(7, logic1);
  digitalWrite(6, logic2);
  digitalWrite(5, logic3);
  digitalWrite(4, logic4);
  digitalWrite(3, logic5);
  }


 /**************************************************************************************************************************************************************************************** 
 
  /*void tampilkandata(){
  if(digitalRead(menubutton)==HIGH){
  menustate++;
  if(menustate>tampilUVkompas) {menustate=tampilsrf;}
  lcd.clear();
  if(menustate==tampilsrf){
  lcd.setCursor(2, 0);
  lcd.print(jarakserdepkiri);
  lcd.setCursor(7, 0);
  lcd.print(jarakdepan);
  lcd.setCursor(12, 0);
  lcd.print(jarakserdepkanan);
  lcd.setCursor(2, 1);
  lcd.print(jarakkiri);
  lcd.setCursor(7, 1);
  lcd.print(jarakbelakang);
  lcd.setCursor(12, 1);
  lcd.print(jarakkanan);}
  else if(menustate==tampilflame){lcd.setCursor(2, 0);
  lcd.print("2");}
  else if(menustate==tampilsharp){lcd.setCursor(2, 0);
  lcd.print("3");}
  else if(menustate==tampilexe){lcd.setCursor(2, 0);
  lcd.print("4");}
  else if(menustate==tampilgaris){lcd.setCursor(2, 0);
  lcd.print("5");}
  else if(menustate==tampilUVkompas){lcd.setCursor(2, 0);
  lcd.print("6");}
  }*/

/*void kompas() {
  byte highByte;
  byte lowByte;
  Wire.beginTransmission(ADDRESS);
  Wire.write(2);
  Wire.endTransmission();
  Wire.requestFrom(ADDRESS, 2);
  while (Wire.available() < 2);
  highByte = Wire.read();
  lowByte = Wire.read();
  unsigned int bearing = ((highByte << 8) + lowByte) / 10;
  Serial.println(bearing);
  }
*/

