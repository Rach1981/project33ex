// Project: 33 - Addressing Areas on the Touchscreen

int x, y;

int led1 = 2;
int led2 = 3;
int led3 = 4;
int led4 = 5;

int readX()
{
  int xr = 0;

  pinMode(A0, INPUT);
  pinMode(A1, OUTPUT);
  pinMode(A2, INPUT);
  pinMode(A3, OUTPUT);

  digitalWrite(A1, LOW);
  digitalWrite(A3, HIGH);

  delay(5);

  xr = analogRead(A0);
  return xr;
}

int readY()
{
  int yr = 0;

  pinMode(A0, OUTPUT);
  pinMode(A1, INPUT);
  pinMode(A2, OUTPUT);
  pinMode(A3, INPUT);

  digitalWrite(A0, LOW);
  digitalWrite(A2, HIGH);

  delay(5);

  yr = analogRead(A1);
  return yr;
}

void setup()
{
  Serial.begin(9600);

  pinMode(led1, OUTPUT);
  pinMode(led2, OUTPUT);
  pinMode(led3, OUTPUT);
  pinMode(led4, OUTPUT);
}

void loop()
{
  x = readX();
  y = readY();

  Serial.print("x=");
  Serial.print(x);
  Serial.print(" y=");
  Serial.println(y);

  // Turn off all LEDs first
  digitalWrite(led1, LOW);
  digitalWrite(led2, LOW);
  digitalWrite(led3, LOW);
  digitalWrite(led4, LOW);

  // Divide screen into 4 zones
   if (x > 1000 && y > 1000)
   {}
  else if (x < 500 && y < 500)
  
  {
    digitalWrite(led1, HIGH); // Top Left
  }

  else if (x >= 500 && y < 500)
  {
    digitalWrite(led2, HIGH); // Top Right
  }

  else if (x < 500 && y >= 500)
  {
    digitalWrite(led3, HIGH); // Bottom Left
  }

  else if (x >= 500 && y >= 500)
  {
    digitalWrite(led4, HIGH); // Bottom Right
  }

  delay(150);
}

