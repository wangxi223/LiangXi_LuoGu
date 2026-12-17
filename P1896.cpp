#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, k;
    cin >> n >> k;//n * n的棋盘，k个国王

    vector<int> st, cnt;//st-合法的状态，cnt-国王的数量(1的数量)

    for(int i = 0; i < (1 << n); i++)
    {
        if((i & (i << 1)) == 0)
        {
            st.push_back(i);
            cnt.push_back(__builtin_popcount(i));
        }
    }

    int m = st.size();

    vector<vector<vector<ll>>> dp(n + 1, vector<vector<ll>>(k + 1, vector<ll>(m, 0)));
    //dp[i][j][a] = 摆完前 i 行、总共放了 j 个国王、且第 i 行选了第 a 个合法状态（即 st[a]）的方案数。
    dp[0][0][0] = 1;

    for(int i = 1; i <= n; i++)
    {
        for(int u = 0; u < m; u++)
        {
            int a = st[u];
            int c = cnt[u];
            for(int v = 0; v < m; v++)
            {
                int b = st[v];

                if((a & b) != 0) continue;
                if((a & (b << 1)) != 0) continue;
                if((a & (b >> 1)) != 0) continue;

                for(int j = c; j <= k; j++)
                {
                    dp[i][j][u] += dp[i - 1][j - c][v];
                }
            }
        }
    }

    ll ans = 0;
    for(int i = 0; i < m; i++)
    {
        ans += dp[n][k][i];
    }

    cout << ans << '\n';
}