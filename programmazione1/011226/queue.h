#ifndef QUEUE_H
#define QUEUE_H

struct Node
{
    int value;
    Node *next;
};
struct Queue
{
    Node *front;
    Node *back;
};
typedef Node *Stack;

bool init(Queue &queueu);
void deinit(Queue &queueu);
bool enqueue(Queue &queueu, int value);
bool first(Queue &queueu, int &value);
bool dequeue(Queue &queueu, int &value);

#endif // ifndef STACK_INT_H
