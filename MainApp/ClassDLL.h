#pragma once

#ifdef CLASSDLL_EXPORTS
#define CLASSDLL_API __declspec(dllexport)
#else
#define CLASSDLL_API __declspec(dllimport)
#endif

class CLASSDLL_API Stack
{
private:
    int data[100];
    int topIndex;
public:
    Stack();
    void push(int value);
    int pop();
    bool isEmpty();
};