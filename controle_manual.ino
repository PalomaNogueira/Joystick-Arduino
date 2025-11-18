// Pinos do joystick
const int joyX = A0;  // eixo horizontal
const int joyY = A1;  // eixo vertical

// Botão de emergência 
const int emergencyPin = 2;

// Zona morta
const int deadzone = 50; // ajuste entre 30 e 80

void setup() {
  Serial.begin(9600);
  pinMode(emergencyPin, INPUT_PULLUP); // botão no pino 2 com resistor interno
}

void loop() {
  // Lê valores do joystick (0 a 1023) e centraliza
  int x = analogRead(joyX) - 512;
  int y = analogRead(joyY) - 512;

  // Aplica zona morta
  if (abs(x) < deadzone) x = 0;
  if (abs(y) < deadzone) y = 0;

// Estado do botão (LOW = pressionado, HIGH = solto) 
int stopButton = (digitalRead(emergencyPin) == LOW) ? 1 : 0;

  // Envia X, Y e botão
  Serial.print(x); 
  Serial.print(","); 
  Serial.print(y); 
  Serial.print(","); 
  Serial.println(stopButton);

  delay(50);
}
