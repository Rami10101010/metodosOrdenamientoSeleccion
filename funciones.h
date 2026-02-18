#ifndef FUNCIONES_H_INCLUDED
#define FUNCIONES_H_INCLUDED


/// includes librerias y Files
#include <stdio.h>
#include <stdlib.h>
#include "estructuras.h"
#include "string.h"
///Define
#define TAM 6
#define ERROR 0;
#define BIEN 1;

///Cabezales
void selecctionSort (int *vec, int elem);
void printArray (int *vec, int elem);
void printArrayClub (club*vec, size_t n);
int vectorPushback (myVec* vec,void*elem,size_t Tam );
void vectorPrintClub(myVec* vec);


#endif // FUNCIONES_H_INCLUDED
