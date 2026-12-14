int maximumToys(vector<int> prices, int k) {
    int count = 0;
    for (int i = 1; i < prices.size(); i++)
    {
        int key = prices[i];
        int j = i - 1;
        for (j = i - 1; j >= 0; j--)
        {
            if (key < prices[j])
            {
                prices[j + 1] = prices[j];
            }
            else break;
        }
        prices[j + 1] = key;
    }
    for (int i = 0; i < prices.size(); i++)
    {
        if (prices[i] <= k)
        {
            k = k - prices[i];
            count++;
        }
    }
    return count;
}
