#include <stdio.h> 

int Leapyear(int anio); // Declara el prototipo de la función Leapyear que retorna 1 si es bisiesto o 0 si no lo es.

int main(void) { 
    int anioPrueba = 2024; // Declara un año de prueba para evaluar si es bisiesto.
    int esBisiesto = Leapyear(anioPrueba); // Llama a Leapyear y almacena el resultado (1 o 0) en esBisiesto.
    printf("Anio %d -> Bisiesto (1=Si, 0=No): %d\n", anioPrueba, esBisiesto); // Muestra el resultado devuelto por la función.
    return 0; // Cierra el programa sin errores.
}

int Leapyear(int anio) { // Define la función Leapyear aplicando las reglas del calendario gregoriano.
    if ((anio % 4 == 0 && anio % 100 != 0) || (anio % 400 == 0)) { // Verifica si es divisible entre 4 (salvo siglos no divisibles entre 400).
        return 1; // Retorna 1 indicando que el año sí es bisiesto.
    }
    return 0; // Retorna 0 indicando que el año no es bisiesto.
}
