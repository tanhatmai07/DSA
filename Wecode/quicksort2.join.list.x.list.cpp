
#include <iostream>
using namespace std;

// Cấu trúc của một node
struct NODE {
    int info;
    NODE* pNext;
};
// Cấu trúc của một DSLK
struct LIST {
    NODE* pHead;
    NODE* pTail;
};
void CreateEmptyList(LIST& L)
{
    L.pHead = NULL;
    L.pTail = NULL;
}
NODE* CreateNode(int x)
{
    NODE* t = new NODE;
    t->info = x;
    t->pNext = NULL;
    return t;
}
void AddTail(LIST& L, NODE* t)
{
    if (L.pHead == NULL)
    {
        L.pHead = t;
        L.pTail = t;
        return;
    }
    L.pTail->pNext = t;
    L.pTail = t;
}
void CreateList(LIST& L)
{
    int x;
    while (cin >> x)
    {
        if (x == -1) break;
        NODE* t = CreateNode(x);
        AddTail(L, t);
    }
}
void Join(LIST& L, LIST& L1, NODE* pivot, LIST& L2)
{
    if (L1.pHead == NULL) L.pHead = pivot;
    else {
        L.pHead = L1.pHead;
        L1.pTail->pNext = pivot;
    }
    if (L2.pHead == NULL)
    {
        pivot->pNext = NULL;
        L.pTail = pivot;
    }
    else
    {
        pivot->pNext = L2.pHead;
        L.pTail = L2.pTail;
    }
}
void PrintList(LIST& L)
{
    NODE* c = L.pHead;
    while (c != NULL)
    {
        cout << c->info << " ";
        c = c->pNext;
    }
}
int main() {
    LIST L, L1, L2;

    int x;
    NODE* pivot;

    CreateEmptyList(L);
    CreateEmptyList(L1);
    CreateEmptyList(L2);

    CreateList(L1);
    cin >> x;
    pivot = CreateNode(x);
    CreateList(L2);


    Join(L, L1, pivot, L2);
    PrintList(L);

    return 0;
}
