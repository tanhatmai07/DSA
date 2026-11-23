int MaxLevel(TREE T)
{
    if (T == NULL) return -1;
    if (T->left == NULL && T->right == NULL) return 0;
    long long sumtree[10000] = { 0 };
    int maxlv = 0;
    vector<TREE> q;
    vector<int>lv;
    q.push_back(T);
    lv.push_back(0);
    for (int i = 0; i < q.size(); i++)
    {
        TREE c = q[i];
        int c_lv = lv[i];
        sumtree[c_lv] += c->key;
        if (c_lv > maxlv)
        {
            maxlv = c_lv;
        }
        if (c->left != NULL)
        {
            q.push_back(c->left);
            lv.push_back(c_lv + 1);
        }
        if (c->right != NULL)
        {
            q.push_back(c->right);
            lv.push_back(c_lv + 1);
        }
    }
    int ans = 0;
    for (int k = 1; k <= maxlv; k++)
    {
        if (sumtree[k] > sumtree[ans])
            ans = k;
    }

    return ans;
}
