const int porch = 3;
const int hallway = 5;
const int switchPin = 7;

void setup(){
  pinMode(porch, OUTPUT);
  pinMode(hallway, OUTPUT);
  pinMode(switchPin, INPUT_PULLUP);
}

bool isSwitchOn(){
  return digitalRead(switchPin) == LOW;
}

void turnOnLights(){
  digitalWrite(porch, HIGH);
  digitalWrite(hallway, HIGH);
}

void turnOffPorch(){
  digitalWrite(porch, LOW);
}

void turnOffHallway(){
  digitalWrite(hallway, LOW);
}

void loop(){
  if (isSwitchOn())  {
    turnOnLights();

    delay(30000);
    turnOffPorch();

    delay(30000);
    turnOffHallway();

    while (isSwitchOn()){}
  }
}