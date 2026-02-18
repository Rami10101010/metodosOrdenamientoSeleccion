#ifndef ESTRUCTURAS_H_INCLUDED
#define ESTRUCTURAS_H_INCLUDED


typedef struct {
void *self;
int cantidadElementos;
int maxC;
size_t tamElemto;
}myVec;


typedef struct {
int titulos;    /// Titulos internacionales
char nombre [50];
char liga [50];
}club;


void crateVec(myVec*vec, size_t tamE,size_t maxc );

#endif // ESTRUCTURAS_H_INCLUDED
