#include <stdio.h>


int main(void) {
    int opcion;

    
do {
        printf("\n == LIBRERIA EL TINTERO ==\n");
        printf("1. Registrar libro nuevo\n");
        printf("2. Vender libro\n");
        printf("3. Ingresar mercaderia\n");
        printf("4. Ingresar el codigo del libro\n");
        printf("5. Ver lista completa\n");
        printf("6. Cierre de caja\n");
        printf("7. Salir\n");
        printf("Opcion: ");

        if (scanf("%d", &opcion) != 1) {
            printf("Ingrese una opcion valida.\n");

            while (getchar() != '\n');
            opcion = 0;
        }

        switch (opcion) {
            case 1:
                printf("Registrar libro nuevo\n");
                break;
            case 2:
                printf("Vender libro\n");
                break;
            case 3:
                printf("Ingresar mercaderia\n");
                break;
            case 4:
                printf("Ingresar el codigo del libro\n");
                break;
            case 5:
                printf("Ver lista completa\n");
                break;
            case 6:
                printf("Cierre de caja\n");
                break;
            case 7:
                printf("Saliendo del programa...\n");
                break;
            default:
                printf("Opcion no valida.\n");
                break;
        }
    } while (opcion != 7);


return 0;
 }
