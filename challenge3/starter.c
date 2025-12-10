#include <stdio.h>
#include <stddef.h>
#include <string.h>
#include <assert.h>

size_t mi_strlen(const char *s) {
    size_t length = 0;
    if (s == NULL) {
        return 0;
    }
    while (*s != '\0') {
        length++;
        s++;
    }
    return length;
}

int mi_strcmp(const char *s1, const char *s2) {
    if (s1 == NULL || s2 == NULL) {
        return (int)((size_t)s1 - (size_t)s2);
    }
    while (*s1 != '\0' && *s1 == *s2) {
        s1++;
        s2++;
    }
    return (int)((unsigned char)*s1 - (unsigned char)*s2);
}

char *mi_strcpy(char *dest, const char *src) {
    char *original_dest = dest;
    if (dest == NULL || src == NULL) {
        return dest;
    }
    while ((*dest++ = *src++) != '\0') {
    }
    return original_dest;
}

void test_mi_strlen() {
    printf("Ejecutando test_mi_strlen...\n");
    
    const char *str1 = "Hola Mundo";
    assert(mi_strlen(str1) == strlen(str1));
    
    const char *str2 = "";
    assert(mi_strlen(str2) == strlen(str2));
    
    const char *str3 = "0123456789ABCDEF";
    assert(mi_strlen(str3) == strlen(str3));
    
    assert(mi_strlen(NULL) == 0);

    printf("mi_strlen: Todos los tests pasaron.\n");
}

void test_mi_strcmp() {
    printf("Ejecutando test_mi_strcmp...\n");

    const char *s1 = "iguales";
    assert(mi_strcmp(s1, "iguales") == 0);

    const char *s2 = "apple";
    const char *s3 = "apply";
    assert(mi_strcmp(s2, s3) < 0);
    
    assert(mi_strcmp(s3, s2) > 0);

    assert(mi_strcmp("test", "") > 0);
    assert(mi_strcmp("", "test") < 0);

    assert(mi_strcmp("test1", "test") > 0);

    printf("mi_strcmp: Todos los tests pasaron.\n");
}

void test_mi_strcpy() {
    printf("Ejecutando test_mi_strcpy...\n");
    
    char src[30] = "Cadena de prueba para copiar.";
    char dest1[30];
    char dest2[1];

    mi_strcpy(dest1, src);
    assert(strcmp(dest1, src) == 0); 

    mi_strcpy(dest2, "");
    assert(strcmp(dest2, "") == 0);

    char *result = mi_strcpy(dest1, "retorno");
    assert(result == dest1);

    printf("mi_strcpy: Todos los tests pasaron.\n");
}

int main() {

    test_mi_strlen();
    test_mi_strcmp();
    test_mi_strcpy();

    printf("\n Todos los tests passados.\n");
    
    return 0;
}