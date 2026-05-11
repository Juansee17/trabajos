#include <stdio.h>
#include <string.h>
#include "funciones.h"

int menu(){
    int opc;

    printf("\n--- MENU PRINCIPAL ---\n");
    printf("1. Ingresar productos\n");
    printf("2. Mostrar productos\n");
    printf("3. Editar producto\n");
    printf("4. Eliminar producto\n");
    printf("5. Calcular produccion\n");
    printf("6. Salir\n");
    printf("Seleccione una opcion: ");
    scanf("%d", &opc);

    return opc;
}

void ingresarProductos(char nombres[][50], int demanda[], float tiempo[], float recursos[], int *n){

    int i, cantidad;

    printf("Cuantos productos desea ingresar?: ");
    scanf("%d", &cantidad);

    for(i = 0; i < cantidad; i++){

        printf("\nProducto %d\n", i + 1);

        printf("Nombre: ");
        scanf("%s", nombres[*n]);

        printf("Cantidad demandada: ");
        scanf("%d", &demanda[*n]);

        printf("Tiempo de fabricacion por unidad (horas): ");
        scanf("%f", &tiempo[*n]);

        printf("Recursos por unidad: ");
        scanf("%f", &recursos[*n]);

        (*n)++;
    }
}

void mostrarProductos(char nombres[][50], int demanda[], float tiempo[], float recursos[], int n){

    int i;

    if(n == 0){
        printf("\nNo existen productos registrados\n");
        return;
    }

    printf("\n--- LISTA DE PRODUCTOS ---\n");

    for(i = 0; i < n; i++){

        printf("\nProducto %d\n", i + 1);
        printf("Nombre: %s\n", nombres[i]);
        printf("Demanda: %d\n", demanda[i]);
        printf("Tiempo por unidad: %.2f\n", tiempo[i]);
        printf("Recursos por unidad: %.2f\n", recursos[i]);
    }
}

int buscarProducto(char nombres[][50], int n, char buscar[]){

    int i;

    for(i = 0; i < n; i++){

        if(strcmp(nombres[i], buscar) == 0){
            return i;
        }
    }

    return -1;
}

void editarProducto(char nombres[][50], int demanda[], float tiempo[], float recursos[], int n){

    char buscar[50];
    int pos;

    printf("Ingrese el nombre del producto a editar: ");
    scanf("%s", buscar);

    pos = buscarProducto(nombres, n, buscar);

    if(pos == -1){
        printf("\nProducto no encontrado\n");
    }
    else{

        printf("\nNuevo nombre: ");
        scanf("%s", nombres[pos]);

        printf("Nueva demanda: ");
        scanf("%d", &demanda[pos]);

        printf("Nuevo tiempo por unidad(horas): ");
        scanf("%f", &tiempo[pos]);

        printf("Nuevos recursos por unidad: ");
        scanf("%f", &recursos[pos]);

        printf("\nProducto editado correctamente\n");
    }
}

void eliminarProducto(char nombres[][50], int demanda[], float tiempo[], float recursos[], int *n){

    char buscar[50];
    int pos, i;

    printf("Ingrese el nombre del producto a eliminar: ");
    scanf("%s", buscar);

    pos = buscarProducto(nombres, *n, buscar);

    if(pos == -1){
        printf("\nProducto no encontrado\n");
    }
    else{

        for(i = pos; i < *n - 1; i++){

            strcpy(nombres[i], nombres[i + 1]);
            demanda[i] = demanda[i + 1];
            tiempo[i] = tiempo[i + 1];
            recursos[i] = recursos[i + 1];
        }

        (*n)--;

        printf("\nProducto eliminado correctamente\n");
    }
}

void calcularProduccion(char nombres[][50], int demanda[], float tiempo[], float recursos[], int n){

    int i;
    float tiempoTotal = 0;
    float recursosTotales = 0;

    float tiempoDisponible;
    float recursosDisponibles;

    for(i = 0; i < n; i++){

        tiempoTotal = tiempoTotal + (demanda[i] * tiempo[i]);

        recursosTotales = recursosTotales + (demanda[i] * recursos[i]);
    }

    printf("\nTiempo total requerido: %.2f\n", tiempoTotal);
    printf("Recursos totales requeridos: %.2f\n", recursosTotales);

    printf("\nIngrese el tiempo disponible de la fabrica(horas): ");
    scanf("%f", &tiempoDisponible);

    printf("Ingrese los recursos disponibles: ");
    scanf("%f", &recursosDisponibles);

    if(tiempoTotal <= tiempoDisponible && recursosTotales <= recursosDisponibles){

        printf("\nLa fabrica SI puede cumplir con la demanda\n");
    }
    else{

        printf("\nLa fabrica NO puede cumplir con la demanda\n");
    }
}