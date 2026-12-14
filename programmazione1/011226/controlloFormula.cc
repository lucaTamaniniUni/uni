#include <iostream>
#include "stack_char.h";
using namespace std;

int main(int argc, char const *argv[])
{
    Stack pila;
    init(pila);

    char stringa[100];
    cin >> stringa;
    int contApr, contCh;

    for (int i = 0; i < 100; i++)
    {
        push(pila, stringa[i]);
    }
    char value;
    for (int i = 0; i < 100; i++)
    {
        pop(pila, value);
        if (value == '(')
            contApr++;
        else if (value == ')')
            contCh++;
    }

    if (contApr == contCh)
        cout << "bilanciate";
    else
        cout << "non bilanciate";
    deinit(pila);
    return 0;
}
