#include<iostream>
using namespace std;
struct Node
{
    int key;
    Node* left;
    Node* right;
};
Node* createnode(int x)
{
    Node* t = new Node;
    t->key = x;
    t->left = nullptr;
    t->right = nullptr;
    return t;
}
void inserttree(Node*& T, int x)
{
    if (T == nullptr)
    {
        T = createnode(x);
        return;
    }
    else if (x < T->key)
        inserttree(T->left, x);
    else if (x > T->key)
        inserttree(T->right, x);
}
void createtree(Node*& T, int n)
{
    int x;
    for (int i = 0; i < n; i++)
    {
        cin >> x;
        inserttree(T, x);
    }

}
int sonut(Node* T, int k)
{
    if (T == nullptr || k < 0) return 0;
    if (k == 0) return 1;
    return sonut(T->left, k - 1) + sonut(T->right, k - 1);
}
int main()
{
    int n, k;
    cin >> n >> k;
    Node* T = nullptr;
    createtree(T, n);
    cout << sonut(T, k);
    return 0;
}
