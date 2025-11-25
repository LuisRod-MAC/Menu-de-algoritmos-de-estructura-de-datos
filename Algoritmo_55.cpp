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


void imprimirLista(Nodo* cabeza) {
    if (cabeza == nullptr) {
        cout << "La lista esta vacia.\n";
        return;
    }

    cout << "Lista circular: ";
    Nodo* actual = cabeza;

    // Como es circular, usamos do-while
    do {
        cout << actual->dato << " -> ";
        actual = actual->siguiente;
    } while (actual != cabeza);

    cout << "(regresa a " << cabeza->dato << ")\n";
}


bool eliminarDespues(Nodo* &cabeza, int valorBuscado) {
    
    if (cabeza == nullptr) {
        return false;
    }

  
    if (cabeza->siguiente == cabeza) {

        if (cabeza->dato != valorBuscado) {
            return false; 
        }
  
        delete cabeza;
        cabeza = nullptr;
        return true;
    }

    Nodo* actual = cabeza;
    

    do {
        if (actual->dato == valorBuscado) {
            break;
        }
        actual = actual->siguiente;
    } while (actual != cabeza);

    // Si después de recorrer todo no se encontró
    if (actual->dato != valorBuscado) {
        return false;
    }

    Nodo* eliminar = actual->siguiente;

    // Si el que vamos a eliminar es la cabeza, debemos mover la cabeza
    if (eliminar == cabeza) {
        cabeza = cabeza->siguiente;
    }

    // "Saltamos" el nodo a eliminar
    actual->siguiente = eliminar->siguiente;

    delete eliminar;
    return true;
}


int main() {
 
    Nodo* n1 = new Nodo(10);
    Nodo* n2 = new Nodo(20);
    Nodo* n3 = new Nodo(30);
    Nodo* n4 = new Nodo(40);

    n1->siguiente = n2;
    n2->siguiente = n3;
    n3->siguiente = n4;
    n4->siguiente = n1; 

    Nodo* cabeza = n1;
    cout << "Lista inicial:\n";
    imprimirLista(cabeza);

    int opcion = 0;
    int valorBuscado = 0;

    do {
        cout << "\n--- MENU LISTA CIRCULAR ---\n";
        cout << "1. Eliminar nodo DESPUES de un valor\n";
        cout << "2. Mostrar lista\n";
        cout << "3. Salir\n";
        cout << "Elige una opcion: ";
        cin >> opcion;

        switch (opcion) {
        case 1:
            if (cabeza == nullptr) {
                cout << "La lista esta vacia, no se puede eliminar.\n";
                break;
            }

            cout << "Ingresa el valor DESPUES del cual deseas eliminar: ";
            cin >> valorBuscado;

            if (eliminarDespues(cabeza, valorBuscado)) {
                cout << "Se elimino el nodo que estaba despues de " << valorBuscado << ".\n";
            } else {
                cout << "No se encontro el valor " << valorBuscado
                     << " o no fue posible eliminar.\n";
            }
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

    // Liberar memoria (rompemos la circularidad para recorrerla una sola vez)
    if (cabeza != nullptr) {
        Nodo* actual = cabeza->siguiente;
        while (actual != cabeza) {
            Nodo* temp = actual;
            actual = actual->siguiente;
            delete temp;
        }
        delete cabeza;
    }

    return 0;
}
