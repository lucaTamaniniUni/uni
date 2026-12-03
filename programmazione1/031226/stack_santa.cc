#include <iostream>
#include "stack_santa.h";



bool init(Regalo &r)
{
    r = null;
    return true;
}

bool push(Regalo &r, char nome[], char tipo[])
{
    Regalo newRegalo = new Regalo(nome, tipo, r);

    r = newRegalo;
    return true;
}

bool pop(Regalo &r, char &nome, char &tipo)
{
    if (r == NULL)
    {
        return false;
    }
    else
    {
        Regalo *su = r;
        nome = su->nome_bambino;
        tipo = su->tipo_regalo;
        delete su;
        return true;
    }
}

void deinit(Regalo &r)
{
    char *tmp;
    while (pop(r, tmp, tmp))
    {
        r = NULL;
    }
}