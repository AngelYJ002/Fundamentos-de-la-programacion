#include <stdio.h> 

void Temperature(float celsius); // Declara el prototipo del procedimiento Temperature que recibe grados Celsius.

int main(void) { // Función principal de ejecución.
    float tempC = 25.0f; // Declara una temperatura de prueba en grados Celsius.
    Temperature(tempC); // Llama al procedimiento Temperature enviando los grados Celsius.
    return 0; 
}

void Temperature(float celsius) { // Define el procedimiento Temperature para convertir la temperatura.
    float fahrenheit = (celsius * 9.0f / 5.0f) + 32.0f; // Aplica la fórmula estándar de conversión de Celsius a Fahrenheit.
    printf("%.2f °C equivalen a %.2f °F.\n", celsius, fahrenheit); // Muestra la temperatura convertida en pantalla.
}
