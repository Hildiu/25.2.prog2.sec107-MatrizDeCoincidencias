/*---------------------------------------------
 *Dato de entrada: filas, col (int)
 *Dato de salida: m1, m2, m3   son matrices
 *#--------------------------------------------*/

#include "Ufunciones.h"

int main()
{int filas, col;

    srand(time(nullptr));
    cout << "Filas : "; cin >> filas;
    cout << "Col : "; cin >> col;
    int **m1 = dimensionarMatriz(filas, col);
    llenarDatosAleatorios(m1,filas, col);
    imprimirMatriz(m1,filas,col);
    cout << "\n";
    int **m2 = dimensionarMatriz(filas, col);
    llenarDatosAleatorios(m2, filas, col);
    imprimirMatriz(m2, filas, col);
    int **m3 = dimensionarMatriz(filas, col);
    matrizDeCoincidencias(m1, m2, m3, filas,col );
    imprimirMatriz(m3, filas, col);
    eliminarMatriz(m1,filas,col);
    eliminarMatriz(m2, filas, col);
    eliminarMatriz(m3, filas, col);
   return 0;
}
