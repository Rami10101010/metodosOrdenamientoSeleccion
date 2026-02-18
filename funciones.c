#include "funciones.h"



///Funciones de mostrar vector
void printArray (int *vec, int elem)
{
    int i;
    for (i=0;i<elem; i++)
    {
        printf("%d ", *(vec+i));
    }
    printf("\n");
}

void printArray2(int *vec, int elem) {
    int *p;
    for (p = vec; p < vec + elem; p++) {
        printf("%d ", *p);
    }
    printf("\n");
}


///Funciones de mostrar vector de cadenas
void printArrayClub(club *arr, size_t n) {
    for (size_t i = 0; i < n; i++) {
        club *c = arr + i;  // desplazamos el puntero i posiciones
        printf("%s - %s - %d\n", c->nombre, c->liga, c->titulos);
    }
}

void vectorPrintClub(myVec* vec) {
    for (int i = 0; i < vec->cantidadElementos; i++) {
        // calcular la dirección del i-ésimo elemento
        club* c = (club*)((char*)vec->self + i * vec->tamElemto);

        printf("%d-%s-%s\n", c->titulos, c->nombre, c->liga);
    }
}




/// OrdenarSeleccion
void selecctionSort (int *vec, int elem)
{

    int *i,*j,*min, temp;
/// |0|1|2|3|4|  el primer for es el que se acomoda al principio del vector
    for (i=vec; i<vec+elem-1; i++)
    {
        min=i; /// el minimo esta apuntando al principio del vector
        for (j=i+1; j<vec+elem; j++)
        {
            if (*j<*min)
            {
                min=j;
            }
        }

/// El intercambio es fuera de los dos ciclos podria ser remplazada por
/// una funcion de intercambio
    temp=*min;
    *min=*i;
    *i=temp;
}
}

