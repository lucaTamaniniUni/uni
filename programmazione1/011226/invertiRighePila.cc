#include <iostream>
#include "stack_int.h"

using namespace std;

int main(int argc, char const *argv[])
{
    
    Stack cisco;
    init(cisco);
    for (int i = 0; i < 10; i++)
    {
        push(cisco, i+1);
    }

    int value = 0;
    for (int i = 0; i < 10; i++)
    {
        pop(cisco, value);
        cout<<value<<endl;
    }
    
    deinit(cisco);
    return 0;
}