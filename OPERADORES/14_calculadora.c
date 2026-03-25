#include <stdio.h>

/*
INSTRUCCIONES:
Completa:
- switch
- operaciones
- validación de división por cero
*/

int main() {
    int a, b, op;
    float c;
    scanf("%d %d", &a, &b);

    printf("1.Suma 2.Resta 3.Multiplicacion 4.Division\n");
    scanf("%d", &op);

    switch (op) {
        case 1:
            c=a+b
            printf("%d\n", c);
            break;
        case 2:
            c=a-b
            printf("%d\n", c);
            break;
        case 3:
            c=a*b
            printf("%d\n", c);
            break;
        case 4:
            if (b=0) {
                printf("Error: division por cero\n");
            } else {
                c=a/b
                printf("%d\n", c);
            }
            break;
    }

    return 0;
}
