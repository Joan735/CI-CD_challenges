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
}

int main() {
    test();
    printf("Test pasado. \n \n");
    return 0;
}