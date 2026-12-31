#include<iostream>
using namespace std;
struct SanPham {
    string ten;
    int gia;
};
void TimKiem(SanPham sp[], int n, int budget)
{
    bool found = false;
    for (int i = 0; i < n; i++)
    {
        if (sp[i].gia < budget)
        {
            cout << sp[i].ten << "\n";
            found = true;
        }
    }
    if (found == false)
        cout << "No items found";
}
int main()
{
    int n;
    cin >> n;
    SanPham sp[n];
    for (int i = 0; i < n; i++)
    {
        cin >> sp[i].ten >> sp[i].gia;
    }
    int budget;
    cin >> budget;
    TimKiem(sp, n, budget);
    return 0;
}