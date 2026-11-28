#include <bits/stdc++.h>
#include <vector>
using namespace std;

void shushu(vector<int>& op, vector<bool>& ts, int n)
{
    for(int i = 2; i <= n; i++)
    {
        if(!ts[i]) op.push_back(i);
        for(int p : op)
        {
            if(1ll * p * i > n) break;
            ts[i * p] = true;
            if(i % p == 0) break;
        }
    }
}


int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, q;
    cin >> n >> q;
    vector<int> op;
    vector<bool> ts(n + 1, false);
    shushu(op, ts, n);
    while(q--)
    {
        int k;
        cin >> k;
        cout << op[k - 1] << endl;
    }
}