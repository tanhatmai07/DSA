class Solution {
public:
    int binaryseach(int target, vector<int>a)
    {
        int l = 0;
        int r = a.size() - 1;
        int ans = -1;
        while (l <= r)
        {
            int mid = l + (r - l) / 2;
            if (a[mid] == target)
            {
                r = mid - 1;
                ans = mid;
            }
            else if (a[mid] > target) r = mid - 1;
            else l = mid + 1;
        }
        return ans;
    }
    vector<int> smallerNumbersThanCurrent(vector<int>& nums) {
        vector<int>temp = nums;
        for (int i = 1; i < temp.size(); i++)
        {
            int key = temp[i];
            int j = i - 1;
            for (j = i - 1; j >= 0; j--)
            {
                if (key < temp[j])
                    temp[j + 1] = temp[j];
                else break;
            }
            temp[j + 1] = key;
        }
        vector<int>b(nums.size());
        for (int i = 0; i < nums.size(); i++)
        {
            int k = binaryseach(nums[i], temp);
            b[i] = k;
        }
        return b;
    }
};