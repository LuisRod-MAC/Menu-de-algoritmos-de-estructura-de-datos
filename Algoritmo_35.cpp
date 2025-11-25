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


bool pop(Nodo* &cabeza, int valor) {
    if (cabeza == nullptr) {
        return false; // lista vacía
    }

    Nodo* actual = cabeza;
    Nodo* anterior = nullptr;

    // Caso 1: el nodo a eliminar es la cabeza
    if (cabeza->dato == valor) {
        cabeza = cabeza->siguiente;
        delete actual;
        return true;
    }

    // Caso 2: en medio o al final
    while (actual != nullptr && actual->dato != valor) {
        anterior = actual;
        actual = actual->siguiente;
    }

    if (actual == nullptr) {
        return false; // no encontrado
    }

    anterior->siguiente = actual->siguiente;
    delete actual;
    return true;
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
        cout << "1. Pop (Eliminar un elemento)\n";
        cout << "2. Mostrar lista\n";
        cout << "3. Salir\n";
        cout << "Elige una opcion: ";
        cin >> opcion;

        switch (opcion) {
        case 1:
            cout << "Ingresa un valor para eliminar (pop): ";
            cin >> valor;
            if (pop(cabeza, valor))
                cout << "Elemento eliminado.\n";
            else
                cout << "Elemento NO encontrado.\n";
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