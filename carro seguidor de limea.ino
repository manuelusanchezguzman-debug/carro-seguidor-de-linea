#include <Servo.h>

Servo servo;  // Crear el objeto para controlar el servo

bool adelante = false;
bool derecha = false;
bool izquierda = false;

int señal1 = 0;
int señal2 = 0;
// esto es un comentario, el programa lo ignora, es solo para explicar ciertos cambios

//void setup se usa solo al inicio del programa
void setup() {
  servo.attach(9);  // Conecta el cable naranja/amarillo al pin 9
//establecemos los pines
//pines 13 y 12 seran los sensores
  pinMode(13, INPUT);
  pinMode(12, INPUT);
//pines 3 y 2 seran la salida del arduino a los leds
  pinMode(2, OUTPUT);
  pinMode(3, OUTPUT);
//pines 4 y 5 seran las salidas a motores amarillos
  pinMode(4, OUTPUT);
  pinMode(5, OUTPUT);
//pin 9 sera para el servo
  pinMode(9, OUTPUT);
//creamos las variables de direccion, nos serviran mas tarde
 
//llevar el servo a la posicion inicial
  servo.write(90);  
}
//void loop se ejecuta continuamente
void loop() {
//creamos las variables de los sensores para que lean, estas van a ser analogicas(1,0) solo ven 1 y 0 
  int sensor1 = analogRead(13);
  int sensor2 = analogRead(12);
//negamos la señal del sensor1 
  if (sensor1 == 1) { 
    digitalWrite(2, LOW);
//creamos la variable "señal1"
    señal1 = 0
  }if (sensor1 == 0) {
    digitalWrite(2, HIGH);
    señal1 = 1
//negamos la señal del sensor2
  }if (sensor2 == 1) { 
    digitalWrite(3, LOW);
//creamos la variable "señal2"
    señal2 = 0
  }if (sensor2 == 0) {
    digitalWrite(3, HIGH);
    señal2 = 1
      
//escribimos las condiciones de las direcciones
// si el los sensores no detectan nada, siguen avanzando
  }if (señal1 == 0 && señal2 == 0) {
    adelante = true
    derecha = false
    izquierda = false
// si solo el sensor derecho se activa, debemos girar a la derecha
  }if (señal1 == 0 && señal2 == 1) {
    adelante = true 
    derecha = true
    izquierda = false
// si solo el sensor izquierdo se activa hay que girar a la izquierda
  }if (señal1 == 1 && señal2 == 0) {
    adelante = true 
    derecha = false
    izquierda = true
//si ambos sensores se activan debemos girar a la derecha (podria poner el que al azar pero no lo he aprendido :)
  }if (señal1 == 1 && señal2 == 1) {
    adelante = true 
    derecha = true
    izquierda = false

    
  }if (adelante == true && derecha == false && izquierda == false) {
    digitalWrite(5, HIGH)
    digitalWrite(4, HIGH)
    servo.write(90);
  }if (derecha == true) {
    servo.write(100);
  }if (izquierda == true) {
    servo.write(80);
  }
    
}


