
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
    L.pHead = nullptr;
    L.pTail = nullptr;
}
NODE* CreateNode(int x)
{
    NODE* t = new NODE;
    t->info = x;
    t->pNext = nullptr;
    return t;
}
void AddTail(LIST& L, NODE* p)
{
    if (L.pHead == nullptr)
    {
        L.pHead = p;
        L.pTail = p;
        return;
    }
    L.pTail->pNext = p;
    L.pTail = p;
}
void CreateList(LIST& L)
{
    int x;
    while (cin >> x)
    {
        if (x == -1)break;
        NODE* t = CreateNode(x);
        AddTail(L, t);
    }
}
void Merge_Partition(LIST& L, LIST& L1, LIST& L2)
{
    CreateEmptyList(L1);
    CreateEmptyList(L2);
    if (L.pHead == nullptr) return;
    NODE* c = L.pHead;
    bool sw = true;
    while (c != nullptr)
    {
        NODE* t = c->pNext;
        c->pNext = nullptr;
        if (sw)
        {
            AddTail(L1, c);
        }
        else {
            AddTail(L2, c);
        }
        c = t;
        sw = !sw;
    }
    CreateEmptyList(L);
}

void PrintList(LIST L) {
    NODE* p;

    if (L.pHead == NULL)
        cout << "Empty List.";
    else {
        p = L.pHead;
        while (p) {
            cout << p->info << " ";
            p = p->pNext;
        }
    }
    cout << endl;
}

int main() {
    LIST L, L1, L2;

    CreateEmptyList(L);
    CreateList(L);

    Merge_Partition(L, L1, L2);

    PrintList(L1);
    PrintList(L2);
    PrintList(L);

    return 0;
}
