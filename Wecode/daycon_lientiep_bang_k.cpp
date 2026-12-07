#include <iostream>
#include <vector>
#include <unordered_map>

using namespace std;


long long countSubarraysWithSum(const vector<long long>& arr, long long k) {
    long long count = 0;
    long long sum = 0;
    unordered_map<long long, long long>mp;
    mp[0] = 1;
    for (int i = 0; i < arr.size(); i++)
    {
        sum += arr[i];
        count += mp[sum - k];
        mp[sum]++;
    }
    return count;
}

int main() {
    int n;
    long long k;
    cin >> n >> k;

    vector<long long> arr(n);
    for (int i = 0; i < n; i++) cin >> arr[i];

    cout << countSubarraysWithSum(arr, k) << endl;
    return 0;
}
