#include "Lista.h"

Lista::Lista(): _primer(NULL) , _ultimo(NULL)
{

}

void Lista::Agregar(Elemento* elemento)
{
    if (_primer == NULL) {
        // Lista vacía
        _primer = elemento;
        _ultimo = elemento;
    } else {
        // Ya hay elementos
        _ultimo->siguiente = elemento;
        _ultimo = elemento;
    }
    elemento->siguiente = NULL; // importante
}


bool Lista::Eliminar(int indice)
{
    if (_primer == NULL || indice < 0) {
        return false; // lista vacía o índice inválido
    }

    Elemento* actual = _primer;
    Elemento* anterior = NULL;

    // caso especial: eliminar el primer elemento
    if (indice == 0) {
        _primer = actual->siguiente;
        if (_primer == NULL) {
            _ultimo = NULL; // la lista quedó vacía
        }
        delete actual;
        return true;
    }

    // recorrer la lista hasta encontrar el índice
    int contador = 0;
    while (actual != NULL && contador < indice) {
        anterior = actual;
        actual = actual->siguiente;
        contador++;
    }

    // si llegamos a un nodo válido
    if (actual != NULL) {
        anterior->siguiente = actual->siguiente;
        if (actual == _ultimo) {
            _ultimo = anterior; // actualizamos el último si era el último nodo
        }
        delete actual;
        return true;
    }

    return false; // índice fuera de rango
}

