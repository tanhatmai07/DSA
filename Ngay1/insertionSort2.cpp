void insertionSort2(int n, vector<int> arr) {
    for (int i = 1; i < n; i++)
    {
        int key = arr[i];
        int j = i - 1;
        for (j = i - 1; j >= 0; j--)
        {
            if (key < arr[j])
            {
                arr[j + 1] = arr[j];
            }
            else break;
        }
        arr[j + 1] = key;
        printArray(arr);
        cout << "\n";
    }

}