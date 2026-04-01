/*
  ReadAnalogVoltage

  Reads an analog input on pin 0, converts it to voltage, and prints the result to the Serial Monitor.
  Graphical representation is available using Serial Plotter (Tools > Serial Plotter menu).
  Attach the center pin of a potentiometer to pin A0, and the outside pins to +5V and ground.

  This example code is in the public domain.

  https://docs.arduino.cc/built-in-examples/basics/ReadAnalogVoltage/
*/

// the setup routine runs once when you press reset:
int N = 5;
float muestras[5];
int indice = 0;
float suma = 0;

void setup() {
  // initialize serial communication at 9600 bits per second:
  Serial.begin(9600);
  for (int i = 0; i < N; i++) {
    muestras[i] = 0;
  }
}

// the loop routine runs over and over again forever:
void loop() {
  // read the input on analog pin 0:
  int sensorValue = analogRead(A0);
  // Convert the analog reading (which goes from 0 - 1023) to a voltage (0 - 5V):
  float voltage = sensorValue * (5.0 / 1023.0);
  float s1 = (voltage - 2.5) * (4.0 / 5.0);

  suma -= muestras[indice];
  muestras[indice] = s1;
  suma += s1;
  indice = (indice + 1) % N;
  float s2 = suma / N;

  // print out the value you read:
  Serial.print(s1);
  Serial.print(",");
  Serial.println(s2);
}
