#ifndef FUNCIONES_H
#define FUNCIONES_H

#define SUCURSALES 3
#define ARTICULOS 60

int cargar_fichas(void);
int articulo_repetido(char B[90]);
int cadenas_iguales(char *A, char *B);
void copiar_cadenas(char *A,char *B);
void imprimir_listado(int n);
void ordenamiento(int n);

#endif