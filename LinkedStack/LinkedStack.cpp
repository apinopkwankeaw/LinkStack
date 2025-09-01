#include "LinkedStack.h"

LinkedStack::LinkedStack()
    : LinkedList()
{
}

void LinkedStack::push(int e)
{
    add(0, e);
}

int LinkedStack::pop()
{
    return remove(0);
}

int LinkedStack::top()
{
    return get(0);
}

int LinkedStack::peek()
{
    return top();
}
