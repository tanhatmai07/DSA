#include<iostream>
using namespace std;
struct Node
{
    int key;
    Node* next;
};
void AddTail(Node*& pHead, int x)
{
    Node* t = new Node{ x,NULL };
    if (pHead == NULL)
    {
        pHead = t;
        return;
    }
    Node* c = pHead;
    while (c->next != NULL)
    {
        c = c->next;
    }
    c->next = t;
    return;
}
int main()
{
    int m, n;
    cin >> m >> n;
    Node* bucket[100];
    for (int i = 0; i < m; i++)
    {
        bucket[i] = NULL;
    }
    for (int i = 0; i < n; i++)
    {
        int x;
        cin >> x;
        int idx = x % m;
        AddTail(bucket[idx], x);
    }
    for (int i = 0; i < m; i++)
    {
        cout << "Bucket " << i << ": ";
        Node* c = bucket[i];
        while (c != NULL)
        {
            cout << c->key << " -> ";
            c = c->next;
        }
        cout << "NULL" << endl;
    }
    return 0;
}