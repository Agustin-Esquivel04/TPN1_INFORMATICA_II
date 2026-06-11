
#include <stdio.h>
#include <stdlib.h>
#include "funciones.h"

int main(int argc, char *argv[])
{
    printf("Bienvenido!\n");

    int contador=cargar_fichas();

    imprimir_listado(contador);

    ordenamiento(contador);

    imprimir_listado(contador);

    system("pause");

    return 0;
}