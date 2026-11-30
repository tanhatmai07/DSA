
#include <iostream>
using namespace std;
#define MAXN 100

struct NODE {
    char info;
    NODE* pNext;
};

NODE* CreateNode(char x) {
    NODE* p = new NODE;
    p->info = x;
    p->pNext = NULL;
    return p;
}
struct stack {
    NODE* top;
};
bool empty(const stack& s) {
    return (s.top == NULL);
}
void CreateEmptyStack(stack& s) {
    s.top = NULL;
}
void push(stack& s, char x) {
    NODE* p = CreateNode(x);
    if (s.top == NULL) s.top = p;
    else {
        p->pNext = s.top;
        s.top = p;
    }
}
void pop(stack& s) {
    if (s.top == NULL) return;
    NODE* p = s.top;
    s.top = s.top->pNext;
    delete p;
}
char& top(stack s) {
    return s.top->info;
}
int doUuTien(char op)
{
    if (op == '^') return 3;
    else if (op == '*' || op == '/') return 2;
    else if (op == '+' || op == '-') return 1;
    else return 0;
}
void Input_infix(char infix[], int& ni)
{
    ni = 0;
    char x;
    while (cin >> x)
    {
        if (x == '#') break;
        infix[ni] = x;
        ni++;
    }
}
void infix_to_postfix(char infix[], int& ni, char postfix[], int& np)
{
    np = 0;
    stack s;
    CreateEmptyStack(s);
    for (int i = 0; i < ni; i++)
    {
        if (infix[i] >= '0' && infix[i] <= '9')
        {
            postfix[np] = infix[i];
            np++;
        }
        else if (infix[i] == '(')
        {
            push(s, infix[i]);
        }
        else if (infix[i] == ')')
        {
            while (!empty(s) && top(s) != '(')
            {
                postfix[np] = top(s);
                np++;
                pop(s);
            }
            pop(s);
        }
        else
        {
            while (!empty(s) && doUuTien(top(s)) >= doUuTien(infix[i]))
            {
                postfix[np] = top(s);
                np++;
                pop(s);
            }
            push(s, infix[i]);
        }
    }
    while (!empty(s))
    {
        postfix[np] = top(s);
        np++;
        pop(s);
    }
}
void Output(char postfix[], int np)
{
    for (int i = 0; i < np; i++)
    {
        cout << postfix[i] << " ";
    }
}
int main() {
    char infix[MAXN], postfix[MAXN];
    int ni, np;

    Input_infix(infix, ni);

    infix_to_postfix(infix, ni, postfix, np);

    Output(postfix, np);

    return 0;
}
