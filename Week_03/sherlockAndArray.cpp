string balancedSums(vector<int> arr) {
    //5,6,8,11
    int total = 0;
    for (int i = 0; i < arr.size(); i++)
    {
        total += arr[i];
    }
    int sl = 0;
    int sr = total - arr[0];
    if (sl == sr) return "YES";
    for (int j = 1; j < arr.size(); j++)
    {
        sl += arr[j - 1];
        sr -= arr[j];
        if (sl == sr) return "YES";
    }
    return "NO";

}