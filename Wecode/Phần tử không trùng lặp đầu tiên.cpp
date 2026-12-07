

#include <iostream>
#include <vector>
#include <unordered_map>

using namespace std;


long long firstNonRepeating(const vector<long long>& arr) {
    unordered_map<long long, long long> mp;
    for (int i = 0; i < arr.size(); i++)
    {
        mp[arr[i]]++;
    }
    for (int i = 0; i < arr.size(); i++)
    {
        if (mp[arr[i]] == 1) return arr[i];
    }
    return -1;
}

int main() {
    int n;
    cin >> n;

    vector<long long> arr(n);
    for (int i = 0; i < n; i++) cin >> arr[i];

    cout << firstNonRepeating(arr) << endl;
    return 0;
}
