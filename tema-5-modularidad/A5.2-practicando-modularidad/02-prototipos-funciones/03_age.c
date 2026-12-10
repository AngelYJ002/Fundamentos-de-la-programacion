#include <stdio.h> 

int Age(int anioNacimiento); // Declara el prototipo de la función Age que recibe el año de nacimiento y retorna la edad entera.

int main(void) { // Función principal de ejecución.
    int nacimiento = 2003; // Asigna un año de nacimiento de prueba.
    int edad = Age(nacimiento); // Llama a la función Age y guarda la edad calculada en la variable edad.
    printf("Nacido en %d, la edad calculada es: %d anos.\n", nacimiento, edad); // Muestra la edad obtenida en consola.
    return 0; 
}

int Age(int anioNacimiento) { // Define la función Age tomando como referencia el año actual 2026.
    int anioActual = 2026; // Establece el año actual de referencia para el cálculo.
    return anioActual - anioNacimiento; // Resta el año de nacimiento al año actual y devuelve la edad.
}
