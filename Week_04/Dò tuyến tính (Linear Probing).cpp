#include<iostream>
using namespace std;
void add(int bucket[], int x)
{
    for (int i = 0; i < 7; i++)
    {
        int idx = (x % 7 + i) % 7;
        if (bucket[idx] == -1 || bucket[idx] == -2)
        {
            bucket[idx] = x;
            return;
        }
    }
}
void Delete(int bucket[], int x)
{
    for (int i = 0; i < 7; i++)
    {
        int idx = (x % 7 + i) % 7;
        if (bucket[idx] > -1 && bucket[idx] == x)
        {
            bucket[idx] = -2;
            return;
        }
    }

}
int search(int bucket[], int x)
{
    for (int i = 0; i < 7; i++)
    {
        int idx = (x % 7 + i) % 7;
        if (bucket[idx] == x)
            return idx;
        if (bucket[idx] == -1)
            return -1;
    }
    return -1;
}
void xuli(int bucket[], int q)
{
    int x;
    cin >> x;
    if (q == 1)
    {
        add(bucket, x);
    }
    else if (q == 2)
    {
        Delete(bucket, x);
    }
    else
    {
        cout << search(bucket, x) << "\n";
    }
}
int main()
{
    int q;
    cin >> q;
    int bucket[7];
    for (int i = 0; i < 7; i++)
    {
        bucket[i] = -1;
    }
    for (int i = 0; i < q; i++)
    {
        int type;
        cin >> type;
        xuli(bucket, type);

    }
    return 0;
}