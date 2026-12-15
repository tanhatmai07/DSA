void insertionSort1(int n, vector<int> arr) {
    int key = arr[arr.size() - 1];//key=3
    for (int i = arr.size() - 1 - 1; i >= 0; i--)
    {
        if (arr[i] >= key) // 
            arr[i + 1] = arr[i];
        else if (arr[i] < key)
        {
            arr[i + 1] = key;
            printa(arr);
            return;
        }
        printa(arr);
        cout << "\n";
    }
    arr[0] = key;
    printa(arr);
}
