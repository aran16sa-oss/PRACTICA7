#include <stdio.h>

/*
INSTRUCCIONES:
Usa operador ternario para imprimir Par o Impar
*/

int main() {
    int num;
    printf("Ingresa el número\n");
    scanf("%d", &num);

    printf("%d\n", (num=a>b?a:b) ? "Par" : "Impar");

    return 0;
}
