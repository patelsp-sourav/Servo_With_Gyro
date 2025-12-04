#include <Wire.h>
#include <Servo.h>

const int MPU_addr = 0x68;
Servo myservo;

int16_t AccX, AccY, AccZ;
int servoPin = 9;

void setup() {
  Wire.begin();
  Wire.beginTransmission(MPU_addr);
  Wire.write(0x6B);
  Wire.write(0);
  Wire.endTransmission(true);

  Serial.begin(9600);
  myservo.attach(servoPin);
  myservo.write(90); // start at center position
}

void loop() {
  Wire.beginTransmission(MPU_addr);
  Wire.write(0x3B);
  Wire.endTransmission(false);
  Wire.requestFrom(MPU_addr, 6, true);

  AccX = Wire.read() << 8 | Wire.read();
  AccY = Wire.read() << 8 | Wire.read();
  AccZ = Wire.read() << 8 | Wire.read();

  // Map AccX value (-15000 to +15000) to servo angle (0 to 180)
  int angle = map(AccX, -15000, 15000, 0, 180);
  angle = constrain(angle, 0, 180);

  myservo.write(angle);

  Serial.print("AccX: "); Serial.print(AccX);
  Serial.print(" | Servo Angle: "); Serial.println(angle);

  delay(50);
}