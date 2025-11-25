#include <iostream>
using namespace std;

class Nodo {
public:
    int dato;
    Nodo* anterior;
    Nodo* siguiente;

    Nodo(int valor) : dato(valor), anterior(nullptr), siguiente(nullptr) {}
};

void imprimir(Nodo* cabeza) {
    Nodo* actual;
    if (!cabeza) {
        cout << "La lista esta vacia.\n";
        return;
    }
    cout << "Lista: ";
    for (actual = cabeza; actual; actual = actual->siguiente) {
        cout << actual->dato << (actual->siguiente ? " <-> " : " -> NULL");
    }
    cout << '\n';
}
void imprimirAdelante(Nodo* cabeza) {
    if (!cabeza) {
        cout << "La lista esta vacia.\n";
        return;
    }
    cout << "Lista (->): ";
    Nodo* actual = cabeza;
    while (actual) {
        cout << actual->dato << " -> ";
        actual = actual->siguiente;
    }
    cout << "NULL\n";
}

void imprimirAtras(Nodo* cola) {
    if (!cola) {
        cout << "La lista esta vacia.\n";
        return;
    }
    cout << "Lista (<-): NULL <- ";
    Nodo* actual = cola;
    while (actual) {
        cout << actual->dato;
        actual = actual->anterior;
        if (actual) cout << " <- ";
    }
    cout << "\n";
}

bool insertarDespues(Nodo*& cabeza, Nodo*& cola, int valorBuscado, int nuevoValor) {
    Nodo* actual = cabeza;
    while (actual && actual->dato != valorBuscado) {
        actual = actual->siguiente;
    }
    if (!actual) return false;  // no encontrado

    Nodo* nuevo = new Nodo(nuevoValor);
    nuevo->siguiente = actual->siguiente;
    nuevo->anterior = actual;
    if (actual->siguiente) {
        actual->siguiente->anterior = nuevo;
    } else {
        cola = nuevo;  // estaba al final
    }
    actual->siguiente = nuevo;
    return true;
}

int main() {
   
    Nodo* n1 = new Nodo(10);
    Nodo* n2 = new Nodo(20);
    Nodo* n3 = new Nodo(30);
    Nodo* n4 = new Nodo(40);

    n1->siguiente = n2;
    n2->anterior = n1;
    n2->siguiente = n3;
    n3->anterior = n2;
    n3->siguiente = n4;
    n4->anterior = n3;

    Nodo* cabeza = n1;
    Nodo* cola = n4;
    cout << "Lista inicial:\n";
    imprimir(cabeza);

    int opcion = 0;
    while (opcion != 3) {
        cout << "\n--- Menu ---\n";
        cout << "1. Insertar despues de un valor\n";
        cout << "2. Mostrar lista (adelante y atras)\n";
        cout << "3. Salir\n";
        cout << "Elige una opcion: ";
        cin >> opcion;

        switch (opcion)
        {
        case 1:
            int valorBuscado, nuevoValor;
            cout << "Ingresa el valor DESPUES del cual deseas insertar: ";
            cin >> valorBuscado;
            cout << "Ingresa el nuevo valor a insertar: ";
            cin >> nuevoValor;

            if (insertarDespues(cabeza, cola, valorBuscado, nuevoValor)) {
                cout << "Se inserto " << nuevoValor
                     << " despues de " << valorBuscado << ".\n";
            } else {
                cout << "El valor " << valorBuscado
                     << " NO se encontro en la lista. No se realizo la insercion.\n";
            }
            break;
        case 2:
          imprimirAdelante(cabeza);
            imprimirAtras(cola);
        case 3:
            cout << "Saliendo...\n";
            break;
        default:
            cout << "Opcion invalida. Intenta de nuevo.\n";
            break;
        }

    
    }

    return 0;
}
