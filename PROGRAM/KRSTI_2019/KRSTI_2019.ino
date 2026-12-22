/* Minimum_Source*/

float a, gama, A, B, C, alpha, beta, lutut, pinggang, tumit, nilaipinggang, nilailutut, nilaitumit;
float z_off = 18;
float b = 75.00;
float c = 75.00;
#define AX_BUS_SERIAL1 1

Dynamixel AX(AX_BUS_SERIAL1);

void setup() {
  // put your setup code here, to run once:
  AX.begin(3);
  AX.jointMode(19); AX.jointMode(20); AX.jointMode(21);
}

void loop() {
  // put your main code here, to run repeatedly: 
  IK_kanan(0, 0);
}

void IK_kanan(float x, float y){
  a = sqrt(sq(x)+sq(z_off));
  gama = asin(x/a)*180/PI;
  A = acos((sq(b)+sq(c)-sq(a))/(2*b*c))*180/PI;
  B = acos((sq(a)+sq(c)-sq(b))/(2*a*c))*180/PI;
  C = 180-A-B;
  alpha = acos (x/a)*180/PI;
  pinggang = gama+C;
  lutut = acos((sq(b)+sq(c)-sq(a))/(2*b*c))*180/PI;
  tumit = 180-B-alpha;
  
  nilaipinggang = 512 + (3.41*pinggang);
  nilailutut = 512 + (3.41*(180-lutut));
  nilaitumit = 512 - (3.41*tumit);
  
  SerialUSB.print(pinggang);
  SerialUSB.print("     ");
  SerialUSB.print(nilailutut);
  SerialUSB.print("     ");
  SerialUSB.print(nilaitumit);
  SerialUSB.println("     ");

  AX.setPosition(19, nilaipinggang, 200);
  AX.setPosition(20, nilailutut, 200);
  AX.setPosition(21, nilaitumit, 200);
  
}
