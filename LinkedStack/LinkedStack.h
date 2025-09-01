#if !defined(_LINKEDSTACK_H_)
#define _LINKEDSTACK_H_
#include "../LinkedList/LinkedList.h"
class LinkedStack : public LinkedList{

    public:
    LinkedStack();
    public:
    void push(int e);
    int pop();
    int top();
    
    int peek();
};

#endif // _LINKEDSTACK_H_
