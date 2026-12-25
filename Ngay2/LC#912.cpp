class Solution {
public:
    void mergesort(vector<int>& a, vector<int>& temp, int l, int r) {
        if (l >= r) return;
        int mid = l + (r - l) / 2;
        mergesort(a, temp, l, mid);
        mergesort(a, temp, mid + 1, r);
        merge(a, temp, l, mid, r);
    }
    void merge(vector<int>& a, vector<int>& temp, int l, int mid, int r)
    {
        int i = l;
        int j = mid + 1;
        int k = l;
        while (i <= mid && j <= r)
        {
            if (a[i] <= a[j])
            {
                temp[k] = a[i];
                k++;
                i++;
            }
            else if (a[i] > a[j])
            {
                temp[k] = a[j];
                j++;
                k++;
            }
        }
        while (i <= mid)
        {
            temp[k] = a[i];
            k++;
            i++;
        }
        while (j <= r)
        {
            temp[k] = a[j];
            k++;
            j++;
        }
        for (int t = l; t <= r; t++)
        {
            a[t] = temp[t];
        }
    }
    vector<int> sortArray(vector<int>& nums) {
        vector<int>temp(nums.size());
        mergesort(nums, temp, 0, nums.size() - 1);
        return nums;
    }
};