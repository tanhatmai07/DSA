#include<iostream>
using namespace std;
struct Node
{
    int key;
    Node* next;
};
void AddTail(Node*& head, int x)
{
    Node* t = new Node{ x,NULL };
    if (head == NULL)
    {
        head = t;
        return;
    }
    Node* c = head;
    while (c->next != NULL)
    {
        c = c->next;
    }
    c->next = t;
    return;
}
bool search(Node* bucket[], int m, int k)
{
    int idx = k % m;
    Node* c = bucket[idx];
    while (c != NULL)
    {
        if (c->key == k)
        {
            return true;
        }
        c = c->next;
    }
    return false;
}
bool Delete(Node* bucket[], int m, int k)
{
    if (search(bucket, m, k) == 0)
    {
        cout << "Khong tim thay " << k;
        return false;
    }
    else
    {
        int idx = k % m;
        Node* c = bucket[idx];
        if (c->key == k)
        {
            bucket[idx] = c->next;
            delete c;
            return true;
        }
        while (c->next->key != k)
        {
            c = c->next;
        }
        Node* t = c->next;
        c->next = c->next->next;
        delete t;
    }
    return true;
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
    int k;
    cin >> k;
    if (Delete(bucket, m, k))
    {
        for (int i = 0; i < m; i++)
        {
            cout << "Bucket " << i << ": ";
            Node* c = bucket[i];
            while (c != NULL)
            {
                cout << c->key << " -> ";
                c = c->next;

            }
            cout << "NULL" << "\n";
        }
    }
    else
    {
        cout << "Khong tim thay " << k << "\n";
    }
    return 0;
}