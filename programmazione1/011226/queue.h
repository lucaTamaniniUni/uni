#ifndef QUEUE_H
#define QUEUE_H

struct NodeQ
{
    int value;
    NodeQ *next;
};
struct Queue
{
    NodeQ *front;
    NodeQ *back;
};
typedef NodeQ *Queue;

bool init(Queue &queueu);
void deinit(Queue &queueu);
bool enqueue(Queue &queueu, int value);
bool first(Queue &queueu, int &value);
bool dequeue(Queue &queueu, int &value);

#endif // ifndef STACK_INT_H
