# TRABAJO PRACTICO N° 1 - INFORMATICA II - 3° 12°
Alumno: Esquivel Agustín <br>
Fecha de entrega: 12/06/26
***
## Objetivo
Realizar la optimización de un código mediante **Estructuras,punteros y funciones**.
***
## Explicación de funciones creadas
#### int cargar_fichas(void); <br>
    Carga los articulos(sus descripciones, cantidades y a que sucursual) y devuelve la cantidad de artículos.
#### int articulo_repetido(char B[90]);
    Esta funcion esta dentro de cargar_fichas(). Compara la cadena de descripción del artículo ingresada con todas las previas para saber si esta repetida o no. Devuelve un booleano(true=1 || false=0).
### int cadenas_iguales(char *A, char *B);
    Esta funcion esa dentro de articulo_repetido(). Compara dos cadenas y devuelve un booleano.
#### void copiar_cadenas(char *A,char *B);
    Copia una cadena hacia otra al igual que strcpy().
#### void imprimir_listado(int n);
    Imprime la lista de articulos, sus descripciones,cantidades de cada y de todas las sucursales.
#### void ordenamiento(int n);
    Mediante el ordenamiento burbuja, ordena la lista de mayor a menor según la cantidad de articulos totales en todas las sucursales.


***
### Conclusiones/Aclaraciones
- Utilice un **único puntero global**, ya que se me hacía mas cómodo y resetearlo cada vez que una función lo usaba. Si bien se podia utilizar punteros locales, hay dos funciones que si o si utilizan el mismo puntero, que es para saber el index de un artículo, si este esta repetido. Pero me trabé tratando de hacerlo mediante este método, asi que por eso, use un solo puntero global.
- No utilicé la libreria string.h, debido a que hice anteriormente ejercicios de reemplazar la libreria por funciones propias mediante punteros, asi que creé dos funciones para no usar dicha librería.
- Un dato a tener en cuenta es que cuando recorres el vector de artículos para saber si está repetido o no alguno de ellos, hay que excluir el que ingresamos, por que lo leería y daría como repetido, asi que lo guardé en una cadena copia, si esta repetido se queda en este lugar, pero si no, recien ahí se guarda su valor en el struct articulos_t.
- Y un último dato, es cuando se hace el ordenamiento burbuja,la variable auxiliar se la declara como atributos_t aux, para que tenga el mismo tipo de dato que la estructura.
***