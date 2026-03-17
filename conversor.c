#include <stdio.h>

int main() {
    float quetzales;
    int opcion;

    printf("--- Conversor de Monedas (Kateryn Guarcas) ---\n");
    printf("1. Quetzales a Dolares\n2. Quetzales a Euros\nSeleccione una opcion: ");
    scanf("%d", &opcion);

    printf("Ingrese la cantidad en Quetzales: ");
    scanf("%f", &quetzales);

    if (opcion == 1 ) {
        printf("%.2f Quetzales equivalen a %.2f Dolares\n", quetzales, quetzales / 7.75);
    } else if (opcion == 2) {
        printf("%.2f Quetzales equivalen a %.2f Euros\n", quetzales, quetzales / 8.40);
    } else {
        printf("Opcion no valida.\n");
    }

    return 0;
    }