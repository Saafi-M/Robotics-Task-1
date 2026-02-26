const int buzz = 8;
const int btn = 2;

bool btnState = false;

void setup()
{
  pinMode(btn, INPUT);
  pinMode(buzz, OUTPUT);
}

void loop()
{
  bool pressed = digitalRead(btn);
  if(pressed)
  {
  	btnState = !btnState;
  }
  if (btnState == true)
  {
    tone(buzz, btn);
  }
  else
  {
    noTone(buzz);
    //delay(5);
  }
}

#include <Servo.h>

const int trigPin = 5;
const int echoPin = 4;

Servo myservo;

void setup2()
{
  // put your setup code here, to run once:
  myservo.attach(8);
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);

  // initialize serial communication:
  Serial.begin(9600);
}

void loop2()
{
  if (trigPin < 113)
  {
    // put your main code here, to run repeatedly:
    myservo.write(1);
    Serial.println(myservo.read());
    delay(5);
    myservo.write(180);
    Serial.println(myservo.read());
    delay(5);
  }
    
  // Variables for duration of ping and the distance in cm
  long duration, cm;

  // The PING))) is triggered by a HIGH pulse of 2 or more microseconds.
  // Give a short LOW pulse beforehand to ensure a clean HIGH pulse:
  
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(5);
  digitalWrite(trigPin, LOW);
	
  duration = pulseIn(echoPin, HIGH);

  // convert the time into a distance
  cm = microsecondsToCentimetres(duration);
  
  Serial.print(cm);
  Serial.print("cm");
  Serial.println();  
  delay(100);
}

long microsecondsToCentimetres(long microseconds)
{
  return microseconds / 29 / 2;
}

const int pot = A0;

void setup3()
{
  pinMode(pot, INPUT);
  Serial.begin(9600);
  pinMode(LED_BUILTIN, OUTPUT);
}

void loop3()
{
  int input = analogRead(pot);
  //number,inLow,inHigh,outLow,outHigh
  input = map(input, 0, 1023, 0, 255);
  Serial.println(input);
  if (input < 100)
  {
    digitalWrite(LED_BUILTIN, HIGH);
    delay(1000); // Wait for 1000 millisecond(s)
    digitalWrite(LED_BUILTIN, LOW);
    delay(1000); // Wait for 1000 millisecond(s)
  }
  else
  {
    Serial.println(input);
  }
}
