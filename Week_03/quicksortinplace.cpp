#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;
void printa(vector<int>a)
{
    for (int i = 0; i < a.size(); i++)
    {
        cout << a[i] << " ";
    }
    cout << "\n";
}
int partition(vector<int>& a, int l, int h)
{
    int i = l;
    int j = l;
    int pivot = a[h];
    while (j < h)
    {
        if (a[j] < pivot) {
            swap(a[i], a[j]);
            i++;
        }
        j++;
    }
    swap(a[i], a[j]);
    printa(a);
    return i;
}
void quicksort(vector<int>& a, int l, int h)
{
    if (l >= h) return;
    int p = partition(a, l, h);
    quicksort(a, l, p - 1);
    quicksort(a, p + 1, h);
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
    quicksort(a, 0, n - 1);
    return 0;
}
