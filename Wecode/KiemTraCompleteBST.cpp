
#include <iostream>
#include <queue>
#include <cmath>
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
void inserttree(TREE& T, int x)
{
    if (T == nullptr)
    {
        T = CreateNode(x);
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
bool IsCompleteBST(TREE& T)
{
    bool dathaynull = false;
    queue<TNODE*>q;
    q.push(T);
    while (!q.empty())
    {
        TNODE* p = q.front();
        q.pop();
        if (p == nullptr)
            dathaynull = true;
        else
        {
            if (dathaynull) return false;
            q.push(p->pLeft);
            q.push(p->pRight);
        }
    }
    return true;
}



int main() {
    TREE T; //hay: TNODE* T;
    T = NULL; // Khoi tao cay T rong, or: CreateEmptyTree(T)
    CreateTree(T);

    if (T == NULL) cout << "Empty Tree.";
    else cout << boolalpha << IsCompleteBST(T);

    return 0;
}
