#include <iostream>
using namespace std;

// nodo que voy a usar para todo
struct Nodo {
    int dato;
    Nodo* siguiente;
};

// pila numeros impares
Nodo* tope = NULL;

int cantImpares = 0;

void push(int n) {
    Nodo* nuevo = new Nodo();
    nuevo->dato = n;
    nuevo->siguiente = tope;
    tope = nuevo;
    cantImpares++;
}

void pop() {
    if (tope == NULL) {
        cout << "la pila esta vacia" << endl;
        return;
    }
    Nodo* temp = tope;
    cout << "se elimino: " << tope->dato << endl;
    tope = tope->siguiente;
    delete temp;
    cantImpares--;
}

void peekPila() {
    if (tope == NULL) {
        cout << "la pila esta vacia" << endl;
    } else {
        cout << "tope: " << tope->dato << endl;
    }
}

void mostrarPila() {
    if (tope == NULL) {
        cout << "la pila esta vacia" << endl;
        return;
    }
    Nodo* aux = tope;
    cout << "pila (impares): ";
    while (aux != NULL) {
        cout << aux->dato << " ";
        aux = aux->siguiente;
    }
    cout << endl;
}

// cola numeros pares
Nodo* frente = NULL;
Nodo* final2 = NULL; // final2 porque final es palabra reservada
int cantPares = 0;

void enqueue(int n) {
    Nodo* nuevo = new Nodo();
    nuevo->dato = n;
    nuevo->siguiente = NULL;

    if (frente == NULL) {
        frente = nuevo;
        final2 = nuevo;
    } else {
        final2->siguiente = nuevo;
        final2 = nuevo;
    }
    cantPares++;
}

void dequeue() {
    if (frente == NULL) {
        cout << "la cola esta vacia" << endl;
        return;
    }
    Nodo* temp = frente;
    cout << "se elimino: " << frente->dato << endl;
    frente = frente->siguiente;
    if (frente == NULL) {
        final2 = NULL;
    }
    delete temp;
    cantPares--;
}

void peekCola() {
    if (frente == NULL) {
        cout << "la cola esta vacia" << endl;
    } else {
        cout << "primero en cola: " << frente->dato << endl;
    }
}

void mostrarCola() {
    if (frente == NULL) {
        cout << "la cola esta vacia" << endl;
        return;
    }
    Nodo* aux = frente;
    cout << "cola (pares): ";
    while (aux != NULL) {
        cout << aux->dato << " ";
        aux = aux->siguiente;
    }
    cout << endl;
}

// Lista enlazada numeros negativos
Nodo* head = NULL;

void insertarLista(int n) {
    Nodo* nuevo = new Nodo();
    nuevo->dato = n;
    nuevo->siguiente = NULL;

    if (head == NULL) {
        head = nuevo;
    } else {
        Nodo* aux = head;
        while (aux->siguiente != NULL) {
            aux = aux->siguiente;
        }
        aux->siguiente = nuevo;
    }
}

void mostrarLista() {
    if (head == NULL) {
        cout << "la lista esta vacia" << endl;
        return;
    }
    Nodo* aux = head;
    cout << "lista (negativos): ";
    while (aux != NULL) {
        cout << aux->dato << " ";
        aux = aux->siguiente;
    }
    cout << endl;
}

// ordenar lista
void ordenarLista() {
    if (head == NULL) return;

    bool cambio = true;
    while (cambio) {
        cambio = false;
        Nodo* aux = head;
        while (aux->siguiente != NULL) {
            if (aux->dato > aux->siguiente->dato) {
                int temp = aux->dato;
                aux->dato = aux->siguiente->dato;
                aux->siguiente->dato = temp;
                cambio = true;
            }
            aux = aux->siguiente;
        }
    }
    cout << "lista ordenada" << endl;
}

// donde va cada numero segun su tipo
void clasificar(int n) {
    if (n < 0) {
        insertarLista(n);
        cout << n << " fue a la lista (negativo)" << endl;
    } else if (n % 2 == 0) {
        enqueue(n);
        cout << n << " fue a la cola (par)" << endl;
    } else {
        push(n);
        cout << n << " fue a la pila (impar)" << endl;
    }
}

// limpiar memoria
void limpiarTodo() {
    while (tope != NULL) {
        Nodo* temp = tope;
        tope = tope->siguiente;
        delete temp;
    }
    while (frente != NULL) {
        Nodo* temp = frente;
        frente = frente->siguiente;
        delete temp;
    }
    while (head != NULL) {
        Nodo* temp = head;
        head = head->siguiente;
        delete temp;
    }
}

int main() {
    int opcion;

    do {
        cout << "\n Menu " << endl;
        cout << "Mynor Arias Carnet:9941-24-18934" << endl;
        cout << "1. ingresar numero" << endl;
        cout << "2. mostrar pila" << endl;
        cout << "3. mostrar cola" << endl;
        cout << "4. mostrar lista" << endl;
        cout << "5. eliminar de pila" << endl;
        cout << "6. eliminar de cola" << endl;
        cout << "7. peek pila" << endl;
        cout << "8. peek cola" << endl;
        cout << "9. ordenar lista" << endl;
        cout << "10. estadisticas" << endl;
        cout << "11. salir" << endl;
        cout << "opcion: ";

        if (!(cin >> opcion)) {
            cout << "eso no es valido" << endl;
            cin.clear();
            cin.ignore(1000, '\n');
            continue;
        }

        switch (opcion) {
            case 1:
                int n;
                cout << "ingresa un numero (-1 para cancelar): ";
                cin >> n;
                if (n == -1) {
                    cout << "cancelado" << endl;
                } else {
                    clasificar(n);
                }
                break;
            case 2:
                mostrarPila();
                break;
            case 3:
                mostrarCola();
                break;
            case 4:
                mostrarLista();
                break;
            case 5:
                pop();
                break;
            case 6:
                dequeue();
                break;
            case 7:
                peekPila();
                break;
            case 8:
                peekCola();
                break;
            case 9:
                ordenarLista();
                mostrarLista();
                break;
            case 10:
                cout << "pares ingresados: " << cantPares << endl;
                cout << "impares ingresados: " << cantImpares << endl;
                break;
            case 11:
                limpiarTodo();
                cout << "hasta luego" << endl;
                break;
            default:
                cout << "opcion no valida" << endl;
        }

    } while (opcion != 11);

    return 0;
}