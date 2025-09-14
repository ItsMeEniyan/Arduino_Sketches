
const int triggerPin = 9;
const int echoPin = 10;
long distance ;
float duration ;
const int port = LED_BUILTIN;

void setup() {
  // put your setup code here, to run once:
  pinMode(echoPin, INPUT);
  pinMode(triggerPin, OUTPUT);
    pinMode(port , OUTPUT) ;

  Serial.begin(9600);
}

void loop() {
  // put your main code here, to run repeatedly:
  digitalWrite(triggerPin, LOW);
  delayMicroseconds(2);
  digitalWrite(triggerPin, HIGH);
  delayMicroseconds(10);

  digitalWrite(triggerPin, LOW);

  duration = pulseIn(echoPin, HIGH);
  distance = duration * 0.034 / 2 ;
  Serial.print("Distance : ");
  Serial.println(distance);
  if(distance<25)
  {
    digitalWrite(port, HIGH);
  }else{
    digitalWrite(port, LOW);
  }
    delay(100);
  }
