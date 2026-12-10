#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

char *generaArray(int n)
{
    char *array = new (nothrow) char[n];
    return array;
}

void riempiArray(char *array, int n)
{
    for (int i = 0; i < n; i++)
    { 
        array[i] = (rand() % 26) + 65;
    }
}
void stampaArray(char *array, int n)
{
    for (int i = 0; i < n; i++)
    {
        cout << array[i] << " ";
    }
}

// funzione ausiliaria per shiftare gli elementi centrali
void shift(char *array, int n, int i = 0)
{
    if (i == n - 1)
    {
        return;
    }
    array[i] = array[i + 1];
    shift(array, n, ++i);
}

void arrayRuotato(char *array, int n, int j)
{
    if (j == 0)
        return;
    // salvo temporaneamente il primo elemento dell'array
    char temp = array[0];
    // sposto a sinistra di 1 tutti gli altri elementi
    shift(array, n);
    // salvo il primo elemento al posto dell'ultimo
    array[n - 1] = temp;
    // ricorsivo finche non lo fa j volte
    arrayRuotato(array, n, --j);
}

int main(int argc, char const *argv[])
{
    srand(time(0));
    int j, n = 5;

    char *arr = generaArray(n);
    riempiArray(arr, n);
    stampaArray(arr, n);
    char *v = arr;
    arrayRuotato(v, n, 2);
    cout << endl;
    stampaArray(v, n);
    delete[] arr;
    return 0;
}