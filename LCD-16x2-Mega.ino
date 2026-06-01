/*
 * Proyecto: Control de Pantalla LCD 16x2 con Arduino Mega
 * Descripción: Código para controlar una pantalla LCD 16x2 de 16 pines
 * Plataforma: Arduino Mega
 * Autor: Tu Nombre
 * Fecha: 2026
 */

#include <LiquidCrystal.h>

// Definir los pines de conexión (Arduino Mega a LCD)
const int RS = 12;    // Pin RS (Register Select)
const int EN = 11;    // Pin EN (Enable)
const int D4 = 5;     // Pin D4 (Dato 4)
const int D5 = 4;     // Pin D5 (Dato 5)
const int D6 = 3;     // Pin D6 (Dato 6)
const int D7 = 2;     // Pin D7 (Dato 7)

// Crear objeto LiquidCrystal con los pines configurados
LiquidCrystal lcd(RS, EN, D4, D5, D6, D7);

void setup() {
  // Inicializar la pantalla LCD (16 columnas, 2 filas)
  lcd.begin(16, 2);
  
  // Mostrar mensaje inicial en la primera línea
  lcd.print("Arduino Mega");
  
  // Mover cursor a la segunda línea
  lcd.setCursor(0, 1);
  
  // Mostrar mensaje en la segunda línea
  lcd.print("LCD 16x2 Activa");
  
  // Esperar 2 segundos
  delay(2000);
  
  // Limpiar la pantalla
  lcd.clear();
}

void loop() {
  // Primera línea - mostrar contador de segundos
  lcd.setCursor(0, 0);
  lcd.print("Tiempo: ");
  lcd.print(millis() / 1000);
  lcd.print("s  ");
  
  // Segunda línea - mostrar mensaje alternado
  lcd.setCursor(0, 1);
  if ((millis() / 1000) % 2 == 0) {
    lcd.print("Sistema Activo  ");
  } else {
    lcd.print("Arduino Funcionando");
  }
  
  // Actualizar cada 500ms
  delay(500);
}
