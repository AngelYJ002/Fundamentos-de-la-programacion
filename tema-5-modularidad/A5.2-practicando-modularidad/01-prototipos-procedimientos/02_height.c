#include <stdio.h> // Incluye la biblioteca estándar de entrada y salida.

void Height(int metros, float centimetros); // Declara el prototipo del procedimiento Height que recibe metros y centímetros.

int main(void) { // Inicia la función principal del programa.
    int m = 1; // Define los metros de estatura de prueba.
    float cm = 75.0f; // Define los centímetros adicionales de estatura de prueba.
    Height(m, cm); // Llama al procedimiento Height pasando metros y centímetros.
    return 0;
}

void Height(int metros, float centimetros) { // Define el cuerpo del procedimiento Height.
    float totalMetros = metros + (centimetros / 100.0f); // Convierte toda la estatura a metros totales.
    float pulgadas = totalMetros * 39.37f; // Calcula la estatura en pulgadas sabiendo que 1 metro equivale a 39.37 pulgadas.
    printf("Estatura: %d m y %.1f cm = %.2f pulgadas.\n", metros, centimetros, pulgadas); // Imprime el resultado.
}
