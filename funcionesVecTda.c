#include "funciones.h"
#include "estructuras.h"



/// Cuando se declara un vector en el main esta pierde validez


void crateVec(myVec* vec, size_t tamE, size_t maxc) {
    vec->self = malloc(tamE * maxc);   // reservar espacio para maxc elementos
    vec->cantidadElementos = 0;
    vec->maxC = maxc;
    vec->tamElemto = tamE;
}



///Generico para mete un elemento mas en el vector de cualquiere tipo
int vectorPushback (myVec* vec,void*elem,size_t Tam ) /// Tam se reefiere al tamanio del elemento
{
    myVec*vecNuevo;

    if (vec->cantidadElementos==vec->maxC)
    {
        size_t nuevaCant=vec->maxC*2;
        vecNuevo=realloc(vec->self,nuevaCant*Tam);
        if (vecNuevo==NULL)
            return ERROR;

        vec->self=vecNuevo;
        vec->maxC=nuevaCant;
    }

   ///    Destino                                 Elemento,Tamaño del elemento
   memcpy(vec->self + (vec->cantidadElementos * Tam), elem, Tam);
   vec->cantidadElementos++;
    return BIEN;
}









