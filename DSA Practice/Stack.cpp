#include<bits/stdc++.h>
using namespace std;
#define MAX 100
struct Stack {
    int top;
    int arr[MAX];
};
void push(Stack* s, int value)
{
    if(s->top==MAX)
    {
        cout<<"Stack Overflow"<<endl;
        return;
    }
    s->arr[s->top]=value;
    s->top++;
}
int pop(Stack* s)
{
    int item;
    if(s->top==0)
    {
        cout<<"Stack Underflow"<<endl;
        return -1;
    }
    s->top--;
    item= s->arr[s->top];
    return item;
}
int main ()
{
    Stack myStack; 
    myStack.top = 0;

    int popVal;

    push(&myStack, 10);
    push(&myStack, 20);
    push(&myStack, 30);

    cout << "Stack elements: ";
    for(int i = 0; i < myStack.top; i++)
    {
        cout << myStack.arr[i] << " ";
    }
    cout << endl;
    popVal=pop(&myStack);
    cout << "Popped value: " << popVal << endl;

    popVal=pop(&myStack);
    cout << "Popped value: " << popVal << endl;

}