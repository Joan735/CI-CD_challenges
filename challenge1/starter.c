#include <stdio.h>
#include <assert.h>

// Declaración de la función a implementar
int suma(int a, int b){
    return a + b;
}

void test()
{
    assert(suma(2, 3) == 5);
    assert(suma(2, -3) == -1);
    assert(suma(-2, -3) == -5);
    printf("Test pasado. \n \n");
}

int main() {
    test();
    return 0;
}