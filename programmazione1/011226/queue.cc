#include <iostream>
#include "queue.h"

bool isEmpty(Queue &queueu);

bool init(Queue &queueu)
{
    queueu.front = NULL;
    queueu.back = NULL;
    return true;
}

bool enqueue(Queue &queueu, int n)
{

    NodeQ *newNode = new NodeQ{n, queueu.front};

    if (isEmpty(queueu))
    {
        queueu.front = newNode;
        queueu.back = newNode;
    }
    else
    {
        queueu.back->next = newNode;
        queueu.back = newNode;
    }
    return true;
}

bool first(Queue &queueu, int &value)
{
    bool result;

    if (isEmpty(queueu))
    {
        result = false;
    }
    else
    {
        value = queueu.front->value;
        result = true;
    }
    return result;
}

bool dequeue(Queue &queueu, int &value)
{
    bool result;

    if (isEmpty(queueu))
    {
        result = false;
    }
    else
    {
        NodeQ *topNode = queueu.front;

        value = topNode->value;
        queueu.front = topNode->next;

        if (queueu.front == NULL)
        {
            queueu.back = NULL;

            delete topNode;

            result = true;
        }
        return result;
    }
}

void deinit(Queue &queueu)
{
    int tmp;
    while (dequeue(queueu, tmp))
        ;
}

bool isEmpty(Queue &queueu)
{
    return (queueu.front == NULL || queueu.back == NULL);
}
