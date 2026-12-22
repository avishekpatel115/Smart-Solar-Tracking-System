#include <Servo.h>

Servo sg90;
const int LDR1 = A0;
const int LDR2 = A1;

const int servopin = 4;

int position = 90;
const int error = 30;
const int movement = 3;

int readLDR(int pin)
{
  long total = 0;

  for (int i = 0; i < 5; i++)
  {
    total += analogRead(pin);
  }

  return total / 5;
}

void setup()
{
  Serial.begin(9600);

  sg90.attach(servopin);

  sg90.write(position);

  delay(500);
}

void loop()
{
  int R1 = readLDR(LDR1);
  int R2 = readLDR(LDR2);

  Serial.print("LDR1: ");
  Serial.print(R1);

  Serial.print(" | LDR2: ");
  Serial.println(R2);

  int difference = R1 - R2;

  if (difference > error)
  {
    position -= movement;
  }
  else if (difference < -error)
  {
    position += movement;
  }

  position = constrain(position, 0, 180);

  sg90.write(position);

  delay(15);
}