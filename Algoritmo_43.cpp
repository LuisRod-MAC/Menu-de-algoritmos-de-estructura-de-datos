#include <iostream>
using namespace std;

class Nodo {
public:
    int dato;
    Nodo* anterior;
    Nodo* siguiente;


    explicit Nodo(int valor) : dato(valor), anterior(nullptr), siguiente(nullptr) {}
};

void insertarAlFinal(Nodo*& cabeza, Nodo*& cola, int valor) {
    Nodo* nuevo = new Nodo(valor);
    if (!cabeza) {
        cabeza = cola = nuevo;
        return;
    }
    cola->siguiente = nuevo;
    nuevo->anterior = cola;
    cola = nuevo;
}

bool eliminarValor(Nodo*& cabeza, Nodo*& cola, int valor) {
    if (!cabeza) return false;

    Nodo* actual = cabeza;
    while (actual && actual->dato != valor) actual = actual->siguiente;
    if (!actual) return false;
    //Renalazar vecinos
    if (actual->anterior) actual->anterior->siguiente = actual->siguiente;
    else cabeza = actual->siguiente; 

    if (actual->siguiente) actual->siguiente->anterior = actual->anterior;
    else cola = actual->anterior;  

    delete actual;
    return true;
}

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

int main() {
    Nodo* cabeza = nullptr;
    Nodo* cola = nullptr;

    
    insertarAlFinal(cabeza, cola, 10);
    insertarAlFinal(cabeza, cola, 20);
    insertarAlFinal(cabeza, cola, 30);
    insertarAlFinal(cabeza, cola, 40);

    cout << "Lista inicial:\n";
    imprimir(cabeza);

    int opcion = 0, valor = 0;
    do {
        cout << "\n--- MENU ---\n";
        cout << "1. Eliminar un elemento\n";
        cout << "2. Mostrar lista\n";
        cout << "3. Salir\n";
        cout << "Elige una opcion: ";
        cin >> opcion;

        switch (opcion) {
        case 1:
            cout << "Ingresa un valor para eliminar: ";
            cin >> valor;
            if (eliminarValor(cabeza, cola, valor))
                cout << "Elemento eliminado.\n";
            else
                cout << "Elemento NO encontrado.\n";
            break;
        case 2:
            imprimir(cabeza);
            break;
        case 3:
            cout << "Saliendo...\n";
            break;
        default:
            cout << "Opcion invalida.\n";
        }
    } while (opcion != 3);

    // Liberar memoria
    while (cabeza) {
        Nodo* tmp = cabeza;
        cabeza = cabeza->siguiente;
        delete tmp;
    }
    return 0;
}
