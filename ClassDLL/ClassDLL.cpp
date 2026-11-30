#include "ClassDLL.h"

Stack::Stack()
{
    topIndex = -1;
}

void Stack::push(int value)
{
    if (topIndex < 99)
    {
        topIndex++;
        data[topIndex] = value;
    }
}

int Stack::pop()
{
    if (topIndex >= 0)
    {
        int value = data[topIndex];
        topIndex--;
        return value;
    }
    return 0;
}

bool Stack::isEmpty()
{
    return topIndex == -1;
}