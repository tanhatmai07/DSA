#include <iostream>
using namespace std;
struct node
{
    int key;
    node* next;
};
struct stack
{
    node* head;
};
bool empty(stack s)
{
    if (s.head == nullptr) return 1;
    return 0;
}
void push(stack& s, int x)
{
    node* t = new node;
    t->key = x;
    t->next = s.head;
    s.head = t;
}
void pop(stack& s)
{
    if (s.head == nullptr) return;
    node* t = s.head;
    s.head = s.head->next;
    delete t;
}
int top(stack s)
{
    return s.head->key;
}
void Testing_Push_Pop_Top_Stack(stack& s)
{
    s.head = nullptr;
    cout << "output:";
    int x;
    while (cin >> x)
    {
        if (x == -1)break;
        else if (x == 0)
        {
            if (empty(s)) continue;
            cout << " " << top(s);
            pop(s);
        }
        else
        {
            push(s, x);
        }
    }
    cout << "\n";
    cout << "top:";
    if (!empty(s)) cout << " " << top(s);
}
int main() {
    stack s;
    Testing_Push_Pop_Top_Stack(s);
    return 0;
}
