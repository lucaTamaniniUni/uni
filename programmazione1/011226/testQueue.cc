#include <iostream>
#include "queue.h"

using namespace std;

int main(int argc, char const *argv[])
{

    Queue cisco;
    init(cisco);
    for (int i = 0; i < 10; i++)
    {
        enqueue(cisco, i + 1);
    }

    int value = 0;
    for (int i = 0; i < 10; i++)
    {
        dequeue(cisco, value);
        cout << value << endl;
    }

    first(cisco, value);
    cout << value << endl;

    deinit(cisco);
    return 0;
}