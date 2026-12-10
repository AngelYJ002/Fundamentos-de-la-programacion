#include <stdio.h> 

float Average(int num1, int num2, int num3); // Declara el prototipo de la función Average que recibe tres enteros y retorna un flotante.

int main(void) { // Inicia la función principal del programa.
    int n1 = 80, n2 = 90, n3 = 85; // Define tres números enteros de prueba para calcular su promedio.
    float promedio = Average(n1, n2, n3); // Llama a Average con los tres enteros y almacena el resultado en promedio.
    printf("El promedio de %d, %d y %d es: %.2f\n", n1, n2, n3, promedio); // Imprime el promedio con dos decimales.
    return 0; 
}

float Average(int num1, int num2, int num3) { // Define la función Average que calcula el promedio de tres enteros.
    return (num1 + num2 + num3) / 3.0f; // Suma los tres valores y divide entre 3.0f para conservar la parte decimal.
}
