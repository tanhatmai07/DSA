
#include <iostream>
using namespace std;

struct TNODE {
    int key;
    TNODE* pLeft;
    TNODE* pRight;
};
typedef TNODE* TREE;
TNODE* CreateNode(int x)
{
    TNODE* t = new TNODE;
    t->key = x;
    t->pLeft = nullptr;
    t->pRight = nullptr;
    return t;
}
void InsertTree(TREE& T, int x)
{
    if (T == nullptr)
    {
        T = CreateNode(x);
        return;
    }
    else if (x < T->key)
    {
        InsertTree(T->pLeft, x);
    }
    else if (x > T->key)
    {
        InsertTree(T->pRight, x);
    }
}
void CreateTree(TREE& T)
{
    int x;
    while (cin >> x)
    {
        if (x == -1) break;
        InsertTree(T, x);
    }
}
void RNL(TREE& T)
{
    if (T == nullptr) return;
    RNL(T->pRight);
    cout << T->key << " ";
    RNL(T->pLeft);
}
void PrintTree(TREE& T)
{
    if (T == nullptr)
        cout << "Empty Tree.";
    else
        RNL(T);
}
int main() {
    TREE T; //hay: TNODE* T;
    T = NULL; // Khoi tao cay T rong, or: CreateEmptyTree(T)
    CreateTree(T);
    PrintTree(T);
    return 0;
}
