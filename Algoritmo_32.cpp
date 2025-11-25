#include <iostream>
using namespace std;

class Nodo {
public:
    int dato;
    Nodo* siguiente;

    Nodo(int valor) {
        dato = valor;
        siguiente = nullptr;
    }
};


void push(Nodo* &cabeza, int valor) {
    Nodo* nuevo = new Nodo(valor);

    if (cabeza == nullptr) {
        cabeza = nuevo;       
    } else {
        nuevo->siguiente = cabeza;
        cabeza = nuevo;
    }
}

void imprimirLista(Nodo* cabeza) {
    if (cabeza == nullptr) {
        cout << "La lista está vacía.\n";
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

    int opcion, valor;

    do {
        cout << "\n--- MENU ---\n";
        cout << "1. Push (agregar al inicio)\n";
        cout << "2. Mostrar lista\n";
        cout << "3. Salir\n";
        cout << "Elige una opcion: ";
        cin >> opcion;

        switch (opcion) {
        case 1:
            cout << "Ingresa un valor para push: ";
            cin >> valor;
            push(cabeza, valor);
            break;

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