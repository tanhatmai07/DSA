#include<iostream>
#include<vector>
using namespace std;
struct Node
{
    long long key;
    Node* next;
    int count = 0;
};
struct Hashtable {
    int m;
    int n;
    vector<Node*>table;
};
int hashkey(Hashtable& h, long long x)
{
    return (x % h.m + h.m) % h.m;
}
void add(Hashtable& h, long long x)
{
    int idx = hashkey(h, x);
    Node* c = h.table[idx];
    while (c != nullptr)
    {
        if (c->key == x)
        {
            c->count++;
            return;
        }
        c = c->next;
    }
    Node* t = new Node{ x,h.table[idx],1 };
    h.table[idx] = t;
}
int getcount(Hashtable& h, long long x)
{
    int idx = hashkey(h, x);
    Node* c = h.table[idx];
    while (c != nullptr)
    {
        if (c->key == x) return c->count;
        c = c->next;
    }
    return 0;
}
long long phanTuKoLap(const vector<long long>& arr)
{
    Hashtable h;
    h.m = 100003;
    h.table.resize(h.m, nullptr);
    for (int i = 0; i < arr.size(); i++)
    {
        add(h, arr[i]);
    }
    for (int i = 0; i < arr.size(); i++)
    {
        if (getcount(h, arr[i]) == 1) return arr[i];
    }
    return -1;
}
int main()
{
    int n;
    cin >> n;
    vector<long long>arr(n);
    for (int i = 0; i < arr.size(); i++)
    {

        cin >> arr[i];
    }
    cout << phanTuKoLap(arr);
    return 0;
}
