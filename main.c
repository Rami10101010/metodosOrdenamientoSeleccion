#include "funciones.h"




int main()
{
    ///Probando my vec con estructura
    myVec vecClub;
    crateVec(&vecClub, sizeof(club), 4);
    club agregar = {0,"Gimnasia", "Liga Argentina"};
    vectorPushback(&vecClub,&agregar,sizeof(club));
    printf("Arreglo pushback clubes \n");
    vectorPrintClub(&vecClub);

    /// Declarandolo en el main de manera estatica
    club self[]= { {12, "River Plate", "Liga Argentina"},
        {4, "Manchester City", "Premier League"},
        {18, "Independiente", "Liga Argentina"},
        {0, "Tigre", "Liga Argentina"},
        {0, "Moron", "Primera B Nacional"},
        {8, "Atletico Madrid", "La Liga"}
    };

    int vec[TAM]= {1,5,3,4,6,2};
    size_t cantidad = sizeof(self) / sizeof(*self);
    printf("Arreglo original:\n");
    printArray(vec,TAM);
    printf("Arreglo ordenado:\n");
    printArray(vec,TAM);
    printf("Arreglo de clubes estatico:\n");
    printArrayClub(self,cantidad);
    selecctionSort(vec,TAM);
    return 0;
}
