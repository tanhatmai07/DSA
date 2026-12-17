void insertionSort2(int n, vector<int> arr) {
    for (int i = 1; i < n; i++)
    {
        int j = i - 1;
        int key = arr[i];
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