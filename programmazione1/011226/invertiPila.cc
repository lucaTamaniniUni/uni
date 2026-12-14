#include <iostream>
#include "stack_int.h"
#include "queue.h"
using namespace std;

int main(int argc, char const *argv[])
{
    Stack pila;
    Queue coda;
    init(pila);
    init(coda);
    for (int i = 0; i < 11; i++)
    {
        push(pila, i);
    }
    int value = 0;
    for (int i = 0; i < 11; i++)
    {
        pop(pila, value);
        enqueue(coda, value);
    }

    for (int i = 0; i < 11; i++)
    {
        dequeue(coda, value);
        push(pila, value);
    }

    for (int i = 0; i < 11; i++)
    {
        pop(pila, value);
        cout << value << endl;
    }

    deinit(pila);
    deinit(coda);

    return 0;
}
