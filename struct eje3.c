#include <stdio.h>
typedef struct {
    int edad;
    char iniciales[10];
    char sangre[5];
    float altura;
} Paciente;
int main() {
    Paciente paciente;
    int opcion;
    printf("--- DATOS DEL PACIENTE ---\n");
    printf("Ingrese la edad: ");
    scanf("%d", &paciente.edad);
    printf("Ingrese las iniciales: ");
    scanf("%9s", paciente.iniciales);
    printf("Ingrese el tipo de sangre: ");
    scanf("%4s", paciente.sangre);
    printf("Ingrese la altura en metros: ");
    scanf("%f", &paciente.altura);
    do {
        printf("\n--- MENU DE CONSULTA ---\n");
        printf("1. Edad\n");
        printf("2. Iniciales\n");
        printf("3. Tipo de sangre\n");
        printf("4. Altura\n");
        printf("5. Salir\n");
        printf("Seleccione una opcion: ");
        scanf("%d", &opcion);
        switch (opcion) {
            case 1:
                printf("Edad: %d\n", paciente.edad);
                break;
            case 2:
                printf("Iniciales: %s\n", paciente.iniciales);
                break;
            case 3:
                printf("Tipo de sangre: %s\n", paciente.sangre);
                break;
            case 4:
                printf("Altura: %.2f metros\n", paciente.altura);
                break;
            case 5:
                printf("Finalizando programa...\n");
                break;
            default:
                printf("ERROR: opcion incorrecta.\n");
        }
    } while (opcion != 5);
    return 0;
}
