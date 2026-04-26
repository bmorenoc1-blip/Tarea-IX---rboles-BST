#include <iostream>
//BRANDON RENE MORENO CONTRERAS 
//CARNET 9941-21-7965
using namespace std;

// --- Estructura base ---
struct Nodo {
    int dato;
    Nodo* izquierdo;
    Nodo* derecho;
};

// --- Función crear nodo ---
Nodo* crearNodo(int valor) {
    Nodo* nuevo = new Nodo();
    nuevo->dato = valor;
    nuevo->izquierdo = NULL;
    nuevo->derecho = NULL;
    return nuevo;
}

// --- Inserción ---
Nodo* insertar(Nodo* raiz, int valor) {
    if (raiz == NULL) {
        return crearNodo(valor);
    }
    
    if (valor < raiz->dato) {
        raiz->izquierdo = insertar(raiz->izquierdo, valor);
    } else {
        raiz->derecho = insertar(raiz->derecho, valor);
    }
    return raiz;
}

// --- Recorridos ---
void inOrden(Nodo* raiz) {
    if (raiz != NULL) {
        inOrden(raiz->izquierdo);
        cout << raiz->dato << " ";
        inOrden(raiz->derecho);
    }
}

void preOrden(Nodo* raiz) {
    if (raiz != NULL) {
        cout << raiz->dato << " ";
        preOrden(raiz->izquierdo);
        preOrden(raiz->derecho);
    }
}

void postOrden(Nodo* raiz) {
    if (raiz != NULL) {
        postOrden(raiz->izquierdo);
        postOrden(raiz->derecho);
        cout << raiz->dato << " ";
    }
}

// --- Función principal con Menú ---
int main() {
    Nodo* raiz = NULL;
    int opcion, valor;

    do {
        cout << "\n--- MENU ---";
        cout << "\n1. Insertar valor";
        cout << "\n2. Mostrar InOrden";
        cout << "\n3. Mostrar PreOrden";
        cout << "\n4. Mostrar PostOrden";
        cout << "\n5. Mostrar todos los recorridos";
        cout << "\n6. Salir";
        cout << "\nSeleccione una opcion: ";
        cin >> opcion;

        switch (opcion) {
            case 1:
                cout << "Ingrese el valor a insertar: ";
                cin >> valor;
                raiz = insertar(raiz, valor);
                cout << "Valor insertado con exito.\n";
                break;

            case 2:
                if (raiz == NULL) {
                    cout << "\nEl arbol esta vacio.";
                } else {
                    cout << "\nInOrden: ";
                    inOrden(raiz);
                }
                cout << endl;
                break;

            case 3:
                if (raiz == NULL) {
                    cout << "\nEl arbol esta vacio.";
                } else {
                    cout << "\nPreOrden: ";
                    preOrden(raiz);
                }
                cout << endl;
                break;

            case 4:
                if (raiz == NULL) {
                    cout << "\nEl arbol esta vacio.";
                } else {
                    cout << "\nPostOrden: ";
                    postOrden(raiz);
                }
                cout << endl;
                break;

            case 5:
                if (raiz == NULL) {
                    cout << "\nEl arbol esta vacio.";
                } else {
                    cout << "\nInOrden: "; inOrden(raiz);
                    cout << "\nPreOrden: "; preOrden(raiz);
                    cout << "\nPostOrden: "; postOrden(raiz);
                }
                cout << endl;
                break;

            case 6:
                cout << "Saliendo del programa...\n";
                break;

            default:
                cout << "Opcion no valida, intente de nuevo.\n";
                break;
        }

    } while (opcion != 6);

    return 0;
}