
#include <iostream>
#include <cstdlib>
#include <ctime>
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

NODE* CreateNode(int x) {
    NODE* p;
    p = new NODE;
    //if (p == NULL)
    //		exit(1);

    p->info = x;
    p->pNext = NULL;
    return p;
}
void AddTail(LIST& L, NODE* p) {
    if (L.pHead == NULL) {
        L.pHead = p;
        L.pTail = L.pHead;
    }
    else {
        L.pTail->pNext = p;
        L.pTail = p;
    }
}

void CreateEmptyList(LIST& L) {
    L.pHead = NULL;
    L.pTail = NULL;
}
void CreateList(LIST& L) {
    NODE* p;
    int x, n;
    cin >> n; // Số lượng phần tử của danh sách
    while (n-- > 0) {
        cin >> x;
        p = CreateNode(x);
        AddTail(L, p);
    }
}
void merge_patition(LIST& L, LIST& L1, LIST& L2)
{
    CreateEmptyList(L1);
    CreateEmptyList(L2);
    if (L.pHead == nullptr)return;
    NODE* c = L.pHead;
    bool sw = true;
    while (c != nullptr)
    {
        NODE* t = c->pNext;
        c->pNext = nullptr;

        if (sw) AddTail(L1, c);
        else AddTail(L2, c);
        c = t;
        sw = !sw;
    }
    CreateEmptyList(L);
}
void Merge(LIST& L, LIST& L1, LIST& L2)
{
    CreateEmptyList(L);
    while (L1.pHead != nullptr && L2.pHead != nullptr)
    {
        if (L1.pHead->info <= L2.pHead->info)
        {
            NODE* p = L1.pHead;
            L1.pHead = L1.pHead->pNext;
            p->pNext = nullptr;
            AddTail(L, p);
        }
        else
        {
            NODE* p = L2.pHead;
            L2.pHead = L2.pHead->pNext;
            p->pNext = nullptr;
            AddTail(L, p);
        }
    }
    while (L1.pHead != nullptr)
    {
        NODE* p = L1.pHead;
        L1.pHead = L1.pHead->pNext;
        p->pNext = nullptr;
        AddTail(L, p);
    }
    while (L2.pHead != nullptr)
    {
        NODE* p = L2.pHead;
        L2.pHead = L2.pHead->pNext;
        p->pNext = nullptr;
        AddTail(L, p);
    }
    CreateEmptyList(L1);
    CreateEmptyList(L2);
}
void mergesort_ascending(LIST& L)
{
    if (L.pHead == NULL || L.pHead == L.pTail)return;
    LIST L1, L2;
    merge_patition(L, L1, L2);
    mergesort_ascending(L1);
    mergesort_ascending(L2);
    Merge(L, L1, L2);
}
int length(NODE* p) {
    int i = 0;
    while (p) {
        i++;
        p = p->pNext;
    }
    return i;
}

void PrintList(NODE* p) {
    if (p == NULL)
        cout << "Empty List.";
    else {
        cout << length(p) << endl;
        while (p) {
            cout << p->info << " ";
            p = p->pNext;
        }
    }
}

int main() {
    LIST L;
    CreateEmptyList(L);

    CreateList(L);
    mergesort_ascending(L);
    PrintList(L.pHead);

    return 0;
}

