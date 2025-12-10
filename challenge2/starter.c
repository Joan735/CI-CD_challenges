#include <stdio.h>
#include <assert.h>

int suma(int a, int b){
    return a + b;
}
int resta(int a, int b){
    return a - b;
}
int multiplicacion(int a, int b){
    return a * b;
}
int division(int a, int b){
    return a / b;
}

void test(){
    printf("Calculadora inicializada.\n");
    // Suma
    assert(suma(2, 3) == 5);
    assert(suma(2, -3) == -1);
    assert(suma(-2, -3) == -5);
    // Resta
    assert(resta(3, 2) == 1);
    assert(resta(3, -2) == 5);
    assert(resta(-3, -2) == -1);
    // Multiplicacion
    assert(multiplicacion(3, 2) == 6);
    assert(multiplicacion(3, -2) == -6);
    assert(multiplicacion(-3, -2) == 6);
    // Division
    assert(division(3, 2) == 3/2);
    assert(division(3, -2) == -3/2);
    assert(division(-3, -2) == 3/2);
    printf("Test pasado.\n");
}

int main() {
    test();
    return 0;
}