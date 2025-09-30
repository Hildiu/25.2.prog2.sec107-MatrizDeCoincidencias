//
// Created by mbermejo on 30/09/2025.
//

#ifndef UFUNCIONES_H
#define UFUNCIONES_H


#include <iostream>
#include <iomanip>
using namespace std;

int ** dimensionarMatriz(int filas, int col);
void llenarDatosAleatorios( int** pMat, int filas, int  col);
void imprimirMatriz(int **pMat, int filas, int col);
void matrizDeCoincidencias(int **m1, int **m2, int **m3, int filas,int col );
void eliminarMatriz(int ** & m1,int filas,int col);
#endif //UFUNCIONES_H
