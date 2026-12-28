int eng1 = 2;
int eng2 = 3;
int but = 7;
int mode = 0;
int route = 0;
int routet = 0;
unsigned long CM;
unsigned long CM1;
int lev;
bool sw = true;
bool dr = false;
int steps = 0;
void setup() {
  // put your setup code here, to run once:
  pinMode(eng1, OUTPUT);
  pinMode(eng2, OUTPUT);
  pinMode(but, INPUT_PULLUP);
  Serial.begin(115200);
}

void button(){
  if (millis() - CM >= 50) {
    lev = digitalRead(but);
    if (lev == 0 && sw == false){
      mode++;
      sw = true;
      CM1 = millis();
    }
    if (lev == 1 && sw == true) {
      sw = false;
    }
    CM = millis();
  }
}

void drive(){
  if (millis() - CM1 >= 500) {
  if (dr == false) {
  digitalWrite(eng1, HIGH);
  digitalWrite(eng2, LOW);
  dr = true;
  }
  else if (dr == true) {
    digitalWrite(eng1, LOW);
    digitalWrite(eng2, LOW);
    dr = false;
  }
  CM1 = millis();
  }
}

void loop() {
  // put your main code here, to run repeatedly:
  button();
  steps = 0;
    if (mode == 1) {
    drive();
    }
    if (mode == 2) {
    digitalWrite(eng1, LOW);
    digitalWrite(eng2, LOW);
    Serial.println("Please print number of route: ");
    while(Serial.available() == 0);
    if (Serial.available() > 0){
      route = Serial.parseInt();
      if (route == 0) {
        route = Serial.parseInt();
      }
      if (route != 0) {
        routet = route;
      }
    }
      Serial.println(routet);
        if (routet == 1) {
        while (steps != 2) {
        if (millis() - CM1 >= 1000) { 
        if (steps == 0) {  
        digitalWrite(eng1, HIGH);
        digitalWrite(eng2, LOW);
        steps++;
        }
        else if (steps == 1) {
        digitalWrite(eng1, LOW);
        digitalWrite(eng2, LOW);
        steps++;
        mode++;
        }
        CM1 = millis();
        }
        }
        routet = 0;
        }
        if (routet == 2) {
        while (steps != 2) {
        if (millis() - CM1 >= 1000) { 
        if (steps == 0) {  
        digitalWrite(eng1, LOW);
        digitalWrite(eng2, HIGH);
        steps++;
        }
        else if (steps == 1) {
        digitalWrite(eng1, LOW);
        digitalWrite(eng2, LOW);
        steps++;
        mode++;
        }
        CM1 = millis();
        }
        }
        routet = 0;
        }
       if (routet == 3) {
        while (steps != 3) {
        if (millis() - CM1 >= 1000) { 
        if (steps == 0) {  
        digitalWrite(eng1, HIGH);
        digitalWrite(eng2, LOW);
        steps++;
        }
        else if (steps == 1) {
        digitalWrite(eng1, LOW);
        digitalWrite(eng2, HIGH);
        steps++;
        }
        else if (steps == 2) {
        digitalWrite(eng1, LOW);
        digitalWrite(eng2, LOW);
        steps++;
        mode++;
        }
        CM1 = millis();
      }
       }
       routet = 0;
    }
    }
    if (mode > 2) {
    mode = 0;
    }
}
