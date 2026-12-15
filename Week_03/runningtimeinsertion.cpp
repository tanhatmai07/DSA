int runningTime(vector<int> arr) {
    int total = 0;
    cout << "Iteration   Array      Shifts\n";
    cout << "0           ";
    print(arr);
    cout << "\n";
    for (int i = 1; i < arr.size(); i++)
    {
        cout << i << "           ";
        int key = arr[i];
        int j = i - 1;
        int shift = 0;
        for (j = i - 1; j >= 0; j--)
        {
            if (key < arr[j])
            {
                arr[j + 1] = arr[j];
                shift++;
                total++;
            }
            else break;
        }
        arr[j + 1] = key;
        print(arr);
        cout << "     " << shift;
        cout << "\n";
    }
    return total;
}