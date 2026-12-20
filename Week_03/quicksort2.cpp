void quickSort(vector <int>& arr) {
    // Complete this function
    if (arr.size() == 0 || arr.size() == 1) return;
    vector<int>a;
    vector<int>b;
    vector<int>c;
    int pivot = arr[0];
    for (int i = 0; i < arr.size(); i++)
    {
        if (arr[i] < pivot) a.push_back(arr[i]);
        else if (arr[i] == pivot) b.push_back(arr[i]);
        else c.push_back(arr[i]);
    }
    quickSort(a);
    quickSort(c);
    arr.clear();
    for (int i = 0; i < a.size(); i++)
    {
        arr.push_back(a[i]);
    }
    for (int i = 0; i < b.size(); i++)
    {
        arr.push_back(b[i]);
    }
    for (int i = 0; i < c.size(); i++)
    {
        arr.push_back(c[i]);
    }
    for (int i = 0; i < arr.size(); i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;
}

