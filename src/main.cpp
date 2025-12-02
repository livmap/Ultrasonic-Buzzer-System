#include <Arduino.h>

int trig = 12;
int echo = 13;
int buzzer = 7;
int greenLED = 2;
int redLED = 4;
float timing = 0.0;
float distance = 0.0;

void setup()
{
    pinMode(trig, OUTPUT);
    pinMode(echo, INPUT);
    pinMode(buzzer, OUTPUT);
    pinMode(greenLED, OUTPUT);
    pinMode(redLED, OUTPUT);

    digitalWrite(trig, LOW);

    Serial.begin(9600);
}

void loop()
{

    digitalWrite(trig, LOW);
    delay(2);

    digitalWrite(trig, HIGH);
    delay(10);
    digitalWrite(trig, LOW);

    timing = pulseIn(echo, HIGH);

    distance = (timing * 0.034) / 2;
    if (distance > 10) {
        digitalWrite(buzzer, HIGH);
        digitalWrite(redLED, HIGH);
        digitalWrite(greenLED, LOW);

    } else {
        digitalWrite(buzzer, LOW);
        digitalWrite(redLED, LOW);
        digitalWrite(greenLED, HIGH);
    }
    Serial.print("Distance: ");
    Serial.print(distance);
    Serial.print("cm | ");
}