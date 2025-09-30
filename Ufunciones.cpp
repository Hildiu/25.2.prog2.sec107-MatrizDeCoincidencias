//
// Created by mbermejo on 30/09/2025.
//

#include "Ufunciones.h"


int ** dimensionarMatriz(int filas, int col) {
int** pAlTodo = new int *[filas];

    for(int f=0; f<filas; f++)
        pAlTodo[f] = new int[col];
    return pAlTodo;
}


void llenarDatosAleatorios( int** pMat, int filas, int  col) {
  for(int f=0; f<filas; f++)
      for(int c=0; c<col; c++)
          pMat[f][c] = rand() % 9 + 1;
}

void imprimirMatriz(int **pMat, int filas, int col) {
    cout << "\n";
    for(int f=0; f<filas; f++) {
        for(int c=0; c<col; c++)
            cout << setw(3) << pMat[f][c];
        cout << "\n";
    }
}


void matrizDeCoincidencias(int **m1, int **m2, int **m3, int filas,int col ) {
    for(int f=0; f<filas; f++)
        for (int c=0; c<col; c++)
            if (m1[f][c] == m2[f][c])
                m3[f][c] = 1;
            else
                m3[f][c] = 0;
}

void eliminarMatriz(int ** & m1,int filas,int col) {

    for(int f=0; f<filas; f++)
        delete [] m1[f];
    delete []m1;
    m1 = nullptr;
}