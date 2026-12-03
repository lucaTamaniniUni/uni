#include <iostream>
#include <cstring>
#include <fstream>
#include "stack_santa.h"

using namespace std;
int main(int argc, char const *argv[])
{
    if (argc != 2)
    {
        cout << "numero di parametri errati";
    }

    fstream file;
    file.open(argv[0], ios::in);

    if (file.eof() || file.fail())
    {
        cout << "file merda";
        exit(1);
    }

    char nome[256], tipo[256];
    while (file >> nome >> tipo)
    {
        Regalo *r = new (nothrow) Regalo(nome,tipo);

        push(r, nome, tipo);
    }

    return 0;
}
