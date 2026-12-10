#include <stdio.h>

void Running(float tiempo); // Declara el prototipo del procedimiento Running que recibe el tiempo en minutos.

int main(void) { // Inicia la función principal del programa.
    float minutosCarrera = 45.0f; // Define el tiempo de carrera de prueba en minutos.
    Running(minutosCarrera); // Llama al procedimiento Running enviando los minutos transcurridos.
    return 0;
}

void Running(float tiempo) { // Define el procedimiento Running para calcular la distancia en kilómetros.
    float distanciaKm = tiempo * 0.16f; // Multiplica el tiempo en minutos por el ritmo constante de 0.16 km/min.
    printf("En %.1f minutos corriendo a 0.16 km/min recorres %.2f km.\n", tiempo, distanciaKm); // Muestra la distancia en km.
}
