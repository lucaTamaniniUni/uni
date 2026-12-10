#include <iostream>
using namespace std;

int *generaArray(int n)
{
    int *array = new (nothrow) int[n];
    return array;
}

void riempiArray(int *array, int n, int i = 0)
{
    if (i == n)
    {
        return;
    }
    array[i] = i * ((2 * i) - 1);
    riempiArray(array, n, ++i);
}

void stampaArray(int *array, int n){
    for (int i = 0; i < n; i++)
    {
        cout<<array[i]<<" ";
    }
    
}

int main(int argc, char const *argv[])
{
    int n = 7;
    int *arr = generaArray(n);
    riempiArray(arr,n);
    stampaArray(arr,n);

    delete[] arr;
    return 0;
}
