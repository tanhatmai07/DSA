vector<int> quickSort(vector<int> arr) {
    vector<int>a;
    vector<int>b;
    vector<int>c;
    vector<int>result;
    int pivot = arr[0];
    for (int i = 0; i < arr.size(); i++)
    {
        if (arr[i] < pivot) a.push_back(arr[i]);
        else if (arr[i] == pivot) b.push_back(arr[i]);
        else c.push_back(arr[i]);
    }
    for (int i = 0; i < a.size(); i++)
    {
        result.push_back(a[i]);
    }
    for (int i = 0; i < b.size(); i++)
    {
        result.push_back(b[i]);
    }
    for (int i = 0; i < c.size(); i++)
    {
        result.push_back(c[i]);
    }
    return result;
}
