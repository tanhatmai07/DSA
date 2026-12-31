
#include <iostream>
#include <vector>
#include <string>

using namespace std;

struct medicine {
    string name;
    int stock;
};
string findLowestStock(vector<medicine>a)
{
    int min = a[0].stock;
    int mini = 0;
    for (int i = 0; i < a.size(); i++)
    {
        if (a[i].stock < min)
        {
            min = a[i].stock;
            mini = i;
        }
    }
    return a[mini].name;
}
void Input(vector<medicine>& a, int n)
{
    for (int i = 0; i < n; i++)
    {
        cin >> a[i].name >> a[i].stock;
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    cin >> n;
    vector <medicine> a(n);
    Input(a, n);
    cout << findLowestStock(a);
    return 0;
}
