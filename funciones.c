#include <stdio.h>
#include <stdlib.h>
#include "funciones.h"

typedef struct{
    char desc[90];
    int cant[SUCURSALES+1];
} articulos_t;
articulos_t matriz[ARTICULOS];
articulos_t *P = matriz;

int cargar_fichas(void)
{
    int opc;
    int nrosucursal;
    int contador = 0;
    int suma;
    char copia[90];
    do
    {
    printf("Ingrese la descripcion del articulo\n");
    scanf("%s",copia);

    if(articulo_repetido(copia))
    {
        printf("Este articulo ya ha sido ingresado\n");
    }
    else
    {
        copiar_cadenas((*P).desc,copia);
        for(int i=0;i<SUCURSALES;i++)
        {
            (*P).cant[i]=0;
        }
        contador++;
    }

    printf("Para que sucursal?\n");
    scanf("%i",&nrosucursal);

    suma=(*P).cant[nrosucursal-1];

    printf("Ingrese la cantidad del articulo para la sucursal\n");
    scanf("%i", &(*P).cant[nrosucursal-1]);

    (*P).cant[nrosucursal-1]=suma+(*P).cant[nrosucursal-1];

    (*P).cant[3]=0;
    for(int j=0;j<SUCURSALES;j++)
    {
        (*P).cant[3]=(*P).cant[3]+(*P).cant[j];
    }

    if(contador<ARTICULOS)
    {
        printf("Desea ingresar otro articulo?\nSi (1)\nNo (2)\n");
        scanf("%i", &opc);
    }
    else printf("Ha llegado al limte de articulos (%i)\n", ARTICULOS);

    
    } while(opc != 2 && contador<ARTICULOS);

    return contador;
}

int articulo_repetido(char B[90])
{
    P = &matriz[0];

    while ( (*P).desc[0] != '\0' && !cadenas_iguales((*P).desc,B))
    {
        (P)++;
    }

    return cadenas_iguales((*P).desc,B);
}


int cadenas_iguales(char *A,char *B)
{
    while ((*A)!='\0' && (*B)!='\0')
    {
        if((*A)==(*B))
        {
            A++;
            B++;
        }
        else return 0;
    } 

    return (*A)==(*B);
}

void copiar_cadenas(char *A,char *B)
{
    while(*(B)!='\0')
    {
        *(A)=*(B);
        A++;
        B++; 
    }
    *(A)=*(B);
}

void imprimir_listado(int n)
{
    P=matriz;
    printf("\n\nListado:\nArticulo\tSUCURSAL 1\tSUCURSAL 2\tSUCURSAL 3\tTOTAL\n");
    for(int i=0;i<n;i++)
    {
        printf("%s\t\t",(*P).desc);
        for(int j=0;j<=SUCURSALES;j++)
        {
            printf("%i\t\t",(*P).cant[j]);
        }
        printf("\n");
        P++;
    }
}

void ordenamiento(int n)
{
    articulos_t aux;
    for(int i=0;i<n-1;i++)
    {
        for(int j=0;j<n-i-1;j++)
        {
            if((matriz[j]).cant[3]<(matriz[j+1]).cant[3])
            {
                aux=matriz[j];
                matriz[j]=matriz[j+1];
                matriz[j+1]=aux;
            }
        }
    }
}