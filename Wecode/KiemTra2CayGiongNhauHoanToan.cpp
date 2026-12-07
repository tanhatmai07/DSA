
#include <iostream>
#include <queue>
using namespace std;

struct TNODE {
    int key;
    TNODE* pLeft;
    TNODE* pRight;
};
typedef TNODE* TREE;
TNODE* createnode(int x)
{
    TNODE* t = new TNODE;
    t->key = x;
    t->pLeft = nullptr;
    t->pRight = nullptr;
    return t;
}
void inserttree(TREE& T, int x)
{
    if (T == nullptr)
    {
        T = createnode(x);
        return;
    }
    else if (x < T->key)
        inserttree(T->pLeft, x);
    else if (x > T->key)
        inserttree(T->pRight, x);
}
void CreateTree(TREE& T)
{
    int x;
    while (cin >> x)
    {
        if (x == -1) break;
        inserttree(T, x);
    }
}
bool areIdentical(TREE& T1, TREE& T2)
{
    if (T1 == nullptr && T2 == nullptr) return true;
    if (T1 == nullptr || T2 == nullptr) return false;
    return (T1->key == T2->key) && areIdentical(T1->pLeft, T2->pLeft) && areIdentical(T1->pRight, T2->pRight);


}
int main() {
    TNODE* T1, * T2;
    T1 = NULL; T2 = NULL;

    CreateTree(T1);
    CreateTree(T2);

    cout << boolalpha << areIdentical(T1, T2);

    return 0;
}
