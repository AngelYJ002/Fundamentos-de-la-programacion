#include <stdio.h> 

float Salary(int horasTrabajadas); // Declara el prototipo de la función Salary que recibe horas trabajadas y retorna el sueldo.

int main(void) { // Inicia la función principal.
    int horas = 40; // Define un número de horas trabajadas de prueba.
    float sueldo = Salary(horas); // Llama a Salary enviando las horas y guarda el sueldo total en sueldo.
    printf("Por %d horas trabajadas a $120/h, el sueldo es: $%.2f\n", horas, sueldo); // Imprime el sueldo calculado.
    return 0; 
}

float Salary(int horasTrabajadas) { // Define la función Salary calculando el pago a $120 por hora.
    return horasTrabajadas * 120.0f; // Multiplica las horas trabajadas por la tarifa de $120 y devuelve el sueldo.
}
