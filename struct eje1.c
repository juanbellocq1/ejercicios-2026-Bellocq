#include <stdio.h>
struct Alumno {
    char nombre[50];
    int edad;
    int año;
};
int main() {
    struct Alumno alumno;
    printf("Ingrese el nombre del alumno: ");
    scanf(" %49[^\n]", alumno.nombre);
    printf("Ingrese la edad: ");
    scanf("%d", &alumno.edad);
    printf("Ingrese el año al que pertenece: ");
    scanf("%d", &alumno.año);
    printf("\n--- DATOS DEL ALUMNO ---\n");
    printf("Nombre: %s\n", alumno.nombre);
    printf("Edad: %d\n", alumno.edad);
    printf("Año: %d\n", alumno.año);
    printf("\n--- MODIFICAR DATOS ---\n");
    printf("Ingrese el nuevo nombre: ");
    scanf(" %49[^\n]", alumno.nombre);
    printf("Ingrese la nueva edad: ");
    scanf("%d", &alumno.edad);
    printf("Ingrese el nuevo año: ");
    scanf("%d", &alumno.año);
    printf("\n--- DATOS MODIFICADOS ---\n");
    printf("Nombre: %s\n", alumno.nombre);
    printf("Edad: %d\n", alumno.edad);
    printf("Año: %d\n", alumno.año);
    return 0;
}
