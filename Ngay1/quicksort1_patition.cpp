vector<int> quickSort(vector<int> arr) {
    int pivot = arr[0];
    vector<int>l;
    vector<int>e;
    vector<int>r;
    vector<int>result;
    for (int i = 0; i < arr.size(); i++)
    {
        if (arr[i] < pivot)
            l.push_back(arr[i]);
        else if (arr[i] == pivot)
            e.push_back(arr[i]);
        else
            r.push_back(arr[i]);
    }
    for (int i = 0; i < l.size(); i++)
    {
        result.push_back(l[i]);
    }
    for (int i = 0; i < e.size(); i++)
    {
        result.push_back(e[i]);
    }
    for (int i = 0; i < r.size(); i++)
    {
        result.push_back(r[i]);
    }

    return result;
}