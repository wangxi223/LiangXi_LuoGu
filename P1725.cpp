#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, l, r;
    cin >> n >> l >> r;
    vector<ll> op(n + 1, 0);
    for(int i = 0; i <= n; i++) cin >> op[i];
    const ll INF = -4000000000000000000LL;
    vector<ll> dp(n + 1, INF);
    dp[0] = 0;
    vector<ll> q(n + 1);
    int head = 0, tail = 0;
    for(int i = l; i <= n; i++)
    {
        int in = i - l;
        while(head < tail && dp[q[tail - 1]] <= dp[in]) tail--;
        q[tail++] = in;
        while(head < tail && q[head] < i - r) head++;
        if(head < tail && dp[q[head]] > INF / 2) dp[i] = dp[q[head]] + op[i];
    }
    ll ans = INF;
    for(int i = max(0, n - r + 1); i <= n; ++i) ans = max(ans, dp[i]);
    cout << ans << '\n';
}