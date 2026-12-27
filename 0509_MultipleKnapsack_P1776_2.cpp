#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, W;
    cin >> n >> W;

    vector<int> dp(W + 1, 0), pre(W + 1, 0);
    vector<int> q(W + 1);

    for(int i = 0; i < n; i++)
    {
        int v, w, m;
        cin >> v >> w >> m;

        pre = dp;

        for(int j = 0; j < w; j++)
        {
            int head = 0, tail = 0;

            auto calc = [&](int k)
            {
                return pre[k * w + j] - k * v;
            };

            for(int p = 0; p * w + j <= W; p++)
            {
                int cur_val = calc(p);
                while(head < tail && calc(q[tail - 1]) <= cur_val) tail--;
                q[tail++] = p;
                while(head < tail && q[head] < p - m) head++;
                dp[p * w + j] = calc(q[head]) + p * v;
            }
        }
    }
    cout << dp[W] << '\n';
}