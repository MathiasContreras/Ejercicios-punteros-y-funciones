#include <stdio.h>

int resta(int a, int b);
int restaxref(int *ptra, int *ptrb);


int main (int argc, char *argv[]){
    int a,b;
    printf("Ingrese el primer numero: ");
    scanf("%d", &a);
    printf("Ingrese el segundo numero: ");
    scanf("%d", &b);

    printf("El resultado es: %d\n", resta(a,b));
    printf("El resultado es: %d", restaxref(&a,&b));
    return 0;
}

int resta(int a, int b){
    return a-b;

}

int restaxref(int *ptra, int *ptrb){
    return *ptra - *ptrb;
}