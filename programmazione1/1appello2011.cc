#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int *generaArray(int dim)
{
    int *arr = new (nothrow) int[dim];
    return arr;
}

void initArr(int *arr, int dim)
{
    for (int i = 0; i < dim; i++)
    {
        arr[i] = rand() % 11;
    }
}

bool findPattern(int pattern[], int dimP, int test[], int dimT, int t = 0, int p = 0)
{
    if (p == dimP)
        return true;

    if (t == dimT)
    {
        return false;
    }

    if (pattern[p] == test[t])
    {
        return findPattern(pattern, dimP, test, dimT, t++.p++);
    }
    return findPattern(pattern, dimP, test, dimT, t + 1, p);
}

int main(int argc, char const *argv[])
{
    srand(time(0));
    int dimP, dimT;
    cout << "inserisci la dimensione del pattern";
    cin >> dimP;
    int *pattern = generaArray(dimP);

    cout << "inserisci la dimensione del test";
    cin >> dimT;
    int *test = generaArray(dimT);
    for (int i = 0; i < dimP; i++)
    {
        cout << "inserisci il " << i + 1 << " elemento del pattern";
        cin >> pattern[i];
    }

    for (int i = 0; i < dimT; i++)
    {
        cout<<test[i] << " ";
    }
    for (int i = 0; i < dimP; i++)
    {
        cout<<pattern[i] << " ";
    }
    
    if (findPattern(pattern, dimP, test, dimT))
        cout << "pattern trovato";
    else
        cout << "pattern non trovato";
    delete[] pattern;
    delete[] test;
    return 0;
}
