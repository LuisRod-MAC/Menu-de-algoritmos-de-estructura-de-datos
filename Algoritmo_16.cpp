#include <iostream>
using namespace std;

//Algoritmo 16: PROGRAMA QUE LEA DOS MATRICES, VERIFIQUE SI SE PUEDEN MULTIPLICAR Y EN CASO AFIRMATIVO REALICE E IMPRIMA SU MULTIPLICACIÓN

void AreaDeMatrices(int columnas1, int filas1, int columnas2, int filas2);

int main (){
    int columnas1, filas1, columnas2, filas2;
    //Filas y columnas de la primera matriz
    cout<<"Ingrese el numero de filas de la primera matriz: "<<endl; 
    cin>>filas1;
    cout<<"Ingrese el numero de columnas de la primera matriz: "<<endl; 
    cin>>columnas1;

    //Filas y columnas de la segunda matriz
    cout<<"Ingrese el numero de filas de la segunda matriz: "<<endl; 
    cin>>filas2;
    cout<<"Ingrese el numero de columnas de la segunda matriz: "<<endl; 
    cin>>columnas2;

    if(columnas1 != filas2){
        cout<<"No se pueden multiplicar las matrices"<<endl;
    }else{
        AreaDeMatrices(columnas1, filas1, columnas2, filas2);
    }

    return 0;
}

void AreaDeMatrices(int columnas1, int filas1, int columnas2, int filas2){
    int matriz1[filas1][columnas1], matriz2[filas2][columnas2], matrizResultado[filas1][columnas2];

    //Inicializar matrizResultado a 0
    for(int i=0; i<filas1; i++){
        for(int j=0; j<columnas2; j++){
            matrizResultado[i][j] = 0;
        }
    }

    //Llenado de primera matriz
    cout<<"Ingrese los elementos de la primera matriz: "<<endl;
    for(int i=0; i<filas1; i++){
        for(int j=0; j<columnas1; j++){
            cout<<"Elemento ["<<i<<"]["<<j<<"]: ";
            cin>>matriz1[i][j];
        }
    }

    //Llenado de segunda matriz
    cout<<"Ingrese los elementos de la segunda matriz: "<<endl;
    for(int i=0; i<filas2; i++){
        for(int j=0; j<columnas2; j++){
            cout<<"Elemento ["<<i<<"]["<<j<<"]: ";
            cin>>matriz2[i][j];
        }
    }

    //Multiplicacion de matrices
    for(int i=0; i<filas1; i++){
        for(int j=0; j<columnas2; j++){
            for(int k=0; k<columnas1; k++){
                matrizResultado[i][j] += matriz1[i][k] * matriz2[k][j];
            }
        }
    }

    //Imprimir resultado
    cout<<"El resultado de la multiplicacion de las matrices es: "<<endl;
    for(int i=0; i<filas1; i++){
        for(int j=0; j<columnas2; j++){
            cout<<"["<<matrizResultado[i][j]<<"] ";
        }
        cout<<endl;
    }
}
