#include<iostream>
#include<vector>
using namespace std;
struct Node {
    int key;
    Node* next;
};
struct HashTable
{
    int m;
    int n;
    vector<Node*>table;
};
int hashkey(int x, HashTable h)
{
    return x % h.m;
}
void add(HashTable& h, int x)
{
    int idx = hashkey(x, h);
    Node* c = h.table[idx];
    while (c != nullptr)
    {
        if (c->key == x) return;
        c = c->next;
    }
    Node* t = new Node{ x,h.table[idx] };
    h.table[idx] = t;
}
int dem(Node* head)
{
    if (head == nullptr) return 0;
    int count = 0;
    Node* c = head;
    while (c != nullptr)
    {
        count++;
        c = c->next;
    }
    return count;
}
void xuli(HashTable& h)
{
    int minval = 100000;
    for (int i = 0; i < h.m; i++)
    {
        int t = dem(h.table[i]);
        if (t < minval && t >= 2)
        {
            minval = t;
        }
    }
    for (int j = 0; j < h.m; j++)
    {
        if (dem(h.table[j]) == minval)
        {
            cout << j << " ";
        }
    }
}
int main()
{
    HashTable h;
    cin >> h.n >> h.m;
    h.table.resize(h.m, nullptr);
    for (int i = 0; i < h.n; i++)
    {
        int x;
        cin >> x;
        add(h, x);
    }
    xuli(h);
    return 0;
}
