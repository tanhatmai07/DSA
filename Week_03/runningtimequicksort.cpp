#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;
int insertionsort(vector<int>& a)
{
    int dem = 0;
    for (int i = 1; i < a.size(); i++)
    {
        int j = i - 1;
        int key = a[i];
        for (j = i - 1; j >= 0; j--)
        {
            if (key < a[j])
            {
                a[j + 1] = a[j];
                dem++;
            }
            else break;
        }
        a[j + 1] = key;
    }
    return dem;
}
int partition(vector<int>& a, int l, int h, int& count)
{
    int i = l; int j = l;
    int pivot = a[h];
    while (j < h)
    {
        if (a[j] < pivot)
        {
            swap(a[i], a[j]);
            count++;
            i++;
        }
        j++;
    }
    swap(a[i], a[j]);
    count++;
    return i;
}
void quicksort(vector<int>& a, int l, int h, int& count)
{
    if (l >= h) return;
    int p = partition(a, l, h, count);
    quicksort(a, l, p - 1, count);
    quicksort(a, p + 1, h, count);
}
int main() {
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    int n;
    cin >> n;
    vector<int>a(n);
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    vector<int>b = a;
    int count = 0;
    quicksort(a, 0, n - 1, count);
    cout << insertionsort(b) - count;

    return 0;
}
