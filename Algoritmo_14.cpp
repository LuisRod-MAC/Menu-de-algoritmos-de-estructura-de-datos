#include <iostream>
using namespace std;

void llenadoMatriz(int filas);

int main() {
    int filas;

    cout << "Ingrese el numero de filas: ";
    cin >> filas;

    llenadoMatriz(filas);

    return 0;
}

void llenadoMatriz(int filas) {
    int arr [filas][3],i,j;
    for(i=0;i<filas;i++){
       cout<<"Ingres el primer valor de la fila "<<i+1<<": ";
       cin>>arr[i][0];
       arr[i][1]=arr[i][0]*arr[i][0];
       arr[i][2]=arr[i][0]*arr[i][1];
    }

    for (i=0;i<filas;i++){
       cout<<"Fila "<<i+1<<": ";
       for(j=0;j<3;j++){
          cout<<arr[i][j]<<" ";
       }
       cout<<endl;
    }

}