#include "Stack.h"

void initStack(Stack* s)
{
    (*s).head = nullptr;
}
bool isEmpty(Stack* s)
{
    return ((*s).head == nullptr);
}
void push(Stack* s, unsigned int element)
{
    Node* newNode = new Node();
    (*newNode).data = element;
    (*newNode).next = (*s).head;
    (*s).head = newNode;
}
int pop(Stack* s)
{
    if (isEmpty(s))
    {
        return -1;
    }
    Node* temp = (*s).head;
    int value = (*temp).data;
    (*s).head = (*temp).next;
    delete temp;
    return value;
}
void cleanStack(Stack* s)
{
    Node* temp = nullptr;
    while ((*s).head != nullptr)
    {
        temp = (*s).head;
        (*s).head = (*temp).next;
        delete temp;
    }
}
bool isFull(Stack* s)
{
    return false;
}