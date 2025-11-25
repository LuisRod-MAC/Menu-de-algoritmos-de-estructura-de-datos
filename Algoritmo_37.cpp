#include <iostream>
using namespace std;

// --------------------------
// CLASE NODO
// --------------------------
class Nodo {
public:
    int dato;
    Nodo* siguiente;

    Nodo(int valor) {
        dato = valor;
        siguiente = nullptr;
    }
};

// --------------------------
// IMPRIMIR LISTA
// --------------------------
void imprimirLista(Nodo* cabeza) {
    if (cabeza == nullptr) {
        cout << "La lista está vacia.\n";
        return;
    }

    cout << "Lista: ";
    Nodo* actual = cabeza;
    while (actual != nullptr) {
        cout << actual->dato << " -> ";
        actual = actual->siguiente;
    }
    cout << "NULL\n";
}


bool insertarDespues(Nodo* &cabeza, int valorBuscado, int nuevoValor) {
    if (cabeza == nullptr) {
        return false;
    }

    Nodo* actual = cabeza;

    while (actual != nullptr && actual->dato != valorBuscado) {
        actual = actual->siguiente;
    }

    if (actual == nullptr) {
        return false;
    }

    Nodo* nuevo = new Nodo(nuevoValor);
    nuevo->siguiente = actual->siguiente;
    actual->siguiente = nuevo;

    return true;
}


int main() {

    // Lista inicial: 10 -> 20 -> 30 -> 40 -> NULL
    Nodo* n1 = new Nodo(10);
    Nodo* n2 = new Nodo(20);
    Nodo* n3 = new Nodo(30);
    Nodo* n4 = new Nodo(40);

    n1->siguiente = n2;
    n2->siguiente = n3;
    n3->siguiente = n4;

    Nodo* cabeza = n1;
    cout << "Lista inicial:\n";
    imprimirLista(cabeza);
    
    int opcion = 0;

    do {
        cout << "\n--- MENU ---\n";
        cout << "1. Insertar un elemento DESPUES de otro\n";
        cout << "2. Mostrar lista\n";
        cout << "3. Salir\n";
        cout << "Elige una opcion: ";
        cin >> opcion;

        switch (opcion) {

        case 1: {
            int valorBuscado, nuevoValor;

            cout << "Ingresa el valor DESPUES del cual deseas insertar: ";
            cin >> valorBuscado;

            cout << "Ingresa el nuevo valor a insertar: ";
            cin >> nuevoValor;

            if (insertarDespues(cabeza, valorBuscado, nuevoValor)) {
                cout << "Elemento insertado correctamente.\n";
            } else {
                cout << "El valor " << valorBuscado 
                     << " NO existe en la lista. No se realizo la insercion.\n";
            }
            break;
        }

        case 2:
            imprimirLista(cabeza);
            break;

        case 3:
            cout << "Saliendo...\n";
            break;

        default:
            cout << "Opcion invalida.\n";
        }

    } while (opcion != 3);

    return 0;
}
