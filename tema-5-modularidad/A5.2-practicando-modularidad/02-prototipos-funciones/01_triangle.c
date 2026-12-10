#include <stdio.h> 

float Triangle(float lado1, float lado2, float lado3); // Declara el prototipo de la función Triangle que retorna el perímetro en flotante.

int main(void) { // Define la función principal donde inicia la ejecución del programa.
    float a = 3.0f, b = 4.0f, c = 5.0f; // Declara e inicializa los tres lados del triángulo de prueba.
    float perimetro = Triangle(a, b, c); // Llama a la función Triangle y guarda el perímetro retornado en perimetro.
    printf("El perimetro del triangulo es: %.2f\n", perimetro); // Muestra el perímetro calculado en pantalla.
    return 0; 
}

float Triangle(float lado1, float lado2, float lado3) { // Define la función Triangle con sus tres parámetros de tipo float.
    return lado1 + lado2 + lado3; // Suma los tres lados y devuelve el perímetro del triángulo.
}
