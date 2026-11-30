#include <stdio.h>
#include <string.h>
int main() {
    int vector[6];
    int i;
    int pos;
    char cont[20];
    printf("Ingrese 6 datos para el vector:\n");
    for (i = 0; i < 6; i++) {
        printf("Dato %d: ", i + 1);
        scanf("%d", &vector[i]);
    }
    do {
        printf("\nIngrese la posicion del dato que quiere consultar (1-6): ");
        scanf("%d", &pos);
        if (pos >= 1 && pos <= 6) {
            printf("El dato en la posicion %d es: %d\n",
                   pos, vector[pos - 1]);
        } else {
            printf("Posicion invalida. Debe ser entre 1 y 6.\n");
        }
        printf("\nEscriba continuar o finalizar: ");
        scanf("%19s", cont);
        if (strcmp(cont, "continuar") == 0) {
            printf("\nContinuando el programa...\n");
        }
        else if (strcmp(cont, "finalizar") == 0) {
            printf("\nPrograma terminado.\n");
        }
        else {
            printf("\nERROR: debe escribir continuar o finalizar.\n");
        }
    } while (strcmp(cont, "finalizar") != 0);
    return 0;
}
