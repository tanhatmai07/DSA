class Solution {
public:
    void heapify(vector<int>& a, int n, int largest)
    {
        int i = largest;
        int left = 2 * i + 1;
        int right = 2 * i + 2;
        if (left<n && a[left]>a[largest]) largest = left;
        if (right<n && a[right]>a[largest]) largest = right;
        if (largest != i)
        {
            swap(a[largest], a[i]);
            heapify(a, n, largest);
        }

    }
    int findKthLargest(vector<int>& nums, int k) {
        int n = nums.size();
        for (int i = (n / 2) - 1; i >= 0; i--)
        {
            heapify(nums, n, i);
        }
        for (int i = n - 1; i >= n - k; i--)
        {
            swap(nums[0], nums[i]);
            heapify(nums, i, 0);
        }
        return nums[n - k];
    }


};