#include <bits/stdc++.h>
#include <vector>
using namespace std;

struct baozhang
{
    int v, w;
};

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, W;
    cin >> n >> W;
    vector<baozhang> op1;
    for(int i = 0; i < n; i++)
    {
        int v, w, m;
        cin >> v >> w >> m;
        for(int c = 1; c <= m; c <<= 1)
        {
            op1.push_back({v * c, w * c});
            m -= c;
        }
        if(m > 0) op1.push_back({v * m, w * m});
    }
    vector<int> dp(W + 1, 0);
    for(int i = 0; i < (int)op1.size(); i++)
    {
        for(int k = W; k >= op1[i].w; k--)
        {
            dp[k] = max(dp[k], dp[k - op1[i].w] + op1[i].v);
        }
    }
    cout << dp[W] << '\n';
}