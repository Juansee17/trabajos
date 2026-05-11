#include <stdio.h>
#include "funciones.h"

int main()
{

    char nombres[100][50];

    int demanda[100];

    float tiempo[100];
    float recursos[100];

    int n = 0;

    int opc;

    do
    {

        opc = menu();

        switch (opc)
        {

        case 1:

            ingresarProductos(nombres, demanda, tiempo, recursos, &n);

            break;

        case 2:

            mostrarProductos(nombres, demanda, tiempo, recursos, n);

            break;

        case 3:

            editarProducto(nombres, demanda, tiempo, recursos, n);

            break;

        case 4:

            eliminarProducto(nombres, demanda, tiempo, recursos, &n);

            break;

        case 5:

            calcularProduccion(nombres, demanda, tiempo, recursos, n);

            break;

        case 6:

            printf("\nSaliendo del programa\n");

            break;

        default:

            printf("\nOpcion incorrecta\n");
        }

    } while (opc != 6);

    return 0;
}