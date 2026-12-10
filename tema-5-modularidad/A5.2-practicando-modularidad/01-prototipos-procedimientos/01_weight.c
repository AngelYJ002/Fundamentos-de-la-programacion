#include <stdio.h> // Incluye la biblioteca estándar para entrada y salida de datos en consola.

void Weight(float libras); // Declara el prototipo del procedimiento Weight que recibe libras sin retornar valor.

int main(void) { // Define la función principal donde inicia la ejecución del programa.
    float pesoLibras = 150.0f; // Asigna un valor de prueba en libras para comprobar el procedimiento.
    Weight(pesoLibras); // Llama al procedimiento Weight enviando el peso en libras como argumento.
    return 0; // Indica que el programa terminó correctamente.
}

void Weight(float libras) { // Define el cuerpo del procedimiento Weight con su parámetro en libras.
    float kilogramos = libras * 0.453592f; // Convierte el peso de libras a kilogramos usando el factor 0.453592.
    printf("%.2f libras equivalen a %.2f kilogramos.\n", libras, kilogramos); // Muestra el resultado en pantalla.
}
