#include <bits/stdc++.h>
#include <queue>
#include <utility>
#include <vector>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, k;
    cin >> n >> k;

    vector<vector<int>> tu(n + 1);

    for(int i = 1; i < n; i++)
    {
        int x, y;
        cin >> x >> y;
        tu[x].push_back(y);
        tu[y].push_back(x);
    }

    vector<pair<int, int>> uv;

    for(int i = 0; i < k; i++)
    {
        int x, y;
        cin >> x >> y;
        uv.push_back({x, y});
    }

    vector<int> shendu(n + 1, 0);
    vector<bool> vis(n + 1, true);
    shendu[1] = 1;
    vis[1] = false;

    int LOG = 0;
    while((1 << LOG) <= n) LOG++;

    vector<vector<int>> LCA(n + 1, vector<int>(LOG, 0));
    vector<int> order;

    queue<int> q;
    q.push(1);

    while(!q.empty())
    {
        int u = q.front();
        q.pop();
        order.push_back(u);
        for(int v : tu[u])
        {
            if(!vis[v]) continue;
            q.push(v);
            vis[v] = false;
            LCA[v][0] = u;
            shendu[v] = shendu[u] + 1;
        }
    }

    for(int k = 1; k < LOG; k++)
    {
        for(int i = 1; i <= n; i++)
        {
            LCA[i][k] = LCA[LCA[i][k - 1]][k - 1];
        }
    }

    auto get_lca = [&](int u, int v)
    {
        if(shendu[u] < shendu[v]) swap(u, v);

        int d = shendu[u] - shendu[v];
        for(int i = 0; i < LOG; i++) if(d & (1 << i)) u = LCA[u][i];
        if(u == v) return u;
        for(int i = LOG - 1; i >= 0; i--)
        {
            if(LCA[u][i] != LCA[v][i])
            {
                u = LCA[u][i];
                v = LCA[v][i];
            }
        }
        return LCA[u][0];
    };

    vector<int> diff(n + 1, 0);
    for(auto [u, v] : uv)
    {
        int l = get_lca(u, v);
        diff[v]++;
        diff[u]++;
        diff[l]--;
        diff[LCA[l][0]]--;
    }

    int ans = 0;
    for(int i = (int)order.size() - 1; i >= 0; i--)
    {
        int u = order[i];
        ans = max(ans, diff[u]);
        diff[LCA[u][0]] += diff[u];
    }

    cout << ans << '\n';
}