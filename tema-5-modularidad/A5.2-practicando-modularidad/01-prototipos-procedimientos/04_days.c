#include <stdio.h>

void Days(int mes, int dia); // Declara el prototipo del procedimiento Days que recibe mes y día de cumpleaños.

int main(void) { // Inicia la función principal.
    int mesCumple = 3; // Asigna el mes de prueba (marzo).
    int diaCumple = 27; // Asigna el día de prueba.
    Days(mesCumple, diaCumple); // Llama al procedimiento Days con el mes y el día.
    return 0;
}

void Days(int mes, int dia) { // Define el procedimiento Days asumiendo meses de 30 días.
    int diasTranscurridos = ((mes - 1) * 30) + (dia - 1); // Calcula los días transcurridos desde el 1 de enero con meses de 30 días.
    printf("Para la fecha %02d/%02d han transcurrido %d dias desde el 1 de enero.\n", dia, mes, diasTranscurridos); // Imprime el total.
}
