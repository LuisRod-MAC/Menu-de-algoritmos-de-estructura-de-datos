#include <iostream>
using namespace std;


const int MAX_A = 10;   
const int MAX_M = 12;   
const int MAX_D = 31;   


void promedio_mensual(const float temperaturas[MAX_A][MAX_M][MAX_D],int dim_anio, int dim_mes, int dim_dia,int mes_especifico){
    if (mes_especifico < 1 || mes_especifico > dim_mes) {
        cout << "Mes fuera de rango.\n";
        return;
    }
    int m = mes_especifico - 1; // indice 0

    for (int i = 0; i < dim_anio; ++i) {
        float suma = 0.0f;
        for (int d = 0; d < dim_dia; ++d) {
            suma += temperaturas[i][m][d];
        }
        float promedio = suma / dim_dia;
        cout << "Promedio del mes " << mes_especifico
             << " en el anio " << (i + 1) << " = " << promedio << "\n";
    }
}

void promedio_anual(const float temperaturas[MAX_A][MAX_M][MAX_D],int dim_anio, int dim_mes, int dim_dia){
    for (int i = 0; i < dim_anio; ++i) {
        float suma = 0.0f;
        int conteo = 0;
        for (int j = 0; j < dim_mes; ++j) {
            for (int k = 0; k < dim_dia; ++k) {
                suma += temperaturas[i][j][k];
                ++conteo;
            }
        }
        float promedio = (conteo > 0) ? (suma / conteo) : 0.0f;
        cout << "Promedio del anio " << (i + 1) << " = " << promedio << "\n";
    }
}

int main() {
    int dim_anio, dim_mes, dim_dia;
    int error = 0, mes_especifico;
    static float temperaturas[MAX_A][MAX_M][MAX_D];

    do {
        cout << "Ingrese la cantidad de anios a registrar (1,...," << MAX_A << "): ";
        cin >> dim_anio;
        if (dim_anio <= 0 || dim_anio > MAX_A) {
            cout << "Error, ingrese un valor valido entre 1 y " << MAX_A << "\n";
            error = 1;
        } else error = 0;
    } while (error != 0);

    do {
        cout << "Ingrese la cantidad de meses a registrar (1,...," << MAX_M << "): ";
        cin >> dim_mes;
        if (dim_mes <= 0 || dim_mes > MAX_M) {
            cout << "Error, ingrese un valor valido entre 1 y " << MAX_M << "\n";
            error = 1;
        } else error = 0;
    } while (error != 0);

    do {
        cout << "Ingrese la cantidad de dias a registrar (1,...," << MAX_D << "): ";
        cin >> dim_dia;
        if (dim_dia <= 0 || dim_dia > MAX_D) {
            cout << "Error, ingrese un valor valido entre 1 y " << MAX_D << "\n";
            error = 1;
        } else error = 0;
    } while (error != 0);

    for (int i = 0; i < dim_anio; ++i) {
        for (int j = 0; j < dim_mes; ++j) {
            for (int k = 0; k < dim_dia; ++k) {
                cout << "Ingrese la temperatura del anio " << i + 1
                     << ", mes " << j + 1
                     << ", dia " << k + 1 << ": ";
                cin >> temperaturas[i][j][k];
            }
            cout << "\n";
        }
        cout << "\n";
    }
system("cls");
 
    cout << "\n=== Promedios anuales ===\n";
    promedio_anual(temperaturas, dim_anio, dim_mes, dim_dia);

    cout << "\nIngresa el mes especifico para calcular su promedio en cada anio (1,...," << dim_mes << "): ";
    cin >> mes_especifico;

    do{
        if (mes_especifico < 1 || mes_especifico > dim_mes) {
            cout << "Error, ingrese un valor valido entre 1 y " << dim_mes << ": ";
            cin >> mes_especifico;
            error = 1;
        }
        else error = 0;
    }while(error!=0);
    cout << "=== Promedios del mes " << mes_especifico << " por anio ===\n";
    promedio_mensual(temperaturas, dim_anio, dim_mes, dim_dia, mes_especifico);

    return 0;
}
