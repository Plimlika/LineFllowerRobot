#define IR_LEFT 2
#define IR_RIGHT 3

// มอเตอร์ซ้าย
#define IN1 8
#define IN2 9
#define ENA 5

// มอเตอร์ขวา
#define IN3 10
#define IN4 11
#define ENB 6

int speedNormal = 150;
int speedTurn = 120;

void setup() {
  pinMode(IR_LEFT, INPUT);
  pinMode(IR_RIGHT, INPUT);

  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);
  pinMode(IN3, OUTPUT);
  pinMode(IN4, OUTPUT);

  pinMode(ENA, OUTPUT);
  pinMode(ENB, OUTPUT);
}

void forward() {
  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, LOW);
  digitalWrite(IN3, HIGH);
  digitalWrite(IN4, LOW);

  analogWrite(ENA, speedNormal);
  analogWrite(ENB, speedNormal);
}

void turnLeft() {
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, LOW);
  digitalWrite(IN3, HIGH);
  digitalWrite(IN4, LOW);

  analogWrite(ENA, 0);
  analogWrite(ENB, speedTurn);
}

void turnRight() {
  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, LOW);
  digitalWrite(IN3, LOW);
  digitalWrite(IN4, LOW);

  analogWrite(ENA, speedTurn);
  analogWrite(ENB, 0);
}

void stopRobot() {
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, LOW);
  digitalWrite(IN3, LOW);
  digitalWrite(IN4, LOW);
}

void loop() {
  int left = digitalRead(IR_LEFT);
  int right = digitalRead(IR_RIGHT);

  if (left == LOW && right == LOW) {
    forward();
  }
  else if (left == LOW && right == HIGH) {
    turnLeft();
  }
  else if (left == HIGH && right == LOW) {
    turnRight();
  }
  else {
    stopRobot();   // หรือจะเปลี่ยนเป็นหมุนหาเส้นก็ได้
  }
}