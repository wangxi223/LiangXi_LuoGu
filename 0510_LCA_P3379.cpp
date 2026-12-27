#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, m, s;
    cin >> n >> m >> s;
    vector<vector<int>> op(n + 1);
    for(int i = 0; i < n - 1; i++)
    {
        int x, y;
        cin >> x >> y;
        op[x].push_back(y);     
        op[y].push_back(x);
    }
    vector<int> shendu(n + 1, 0);
    vector<bool> vis(n + 1, true);
    int LOG = 0;
    while((1 << LOG) <= n) LOG++;
    vector<vector<int>> LCA(n + 1, vector<int>(LOG, 0));
    shendu[s] = 1;
    vis[s] = false;
    queue<int> dui;
    dui.push(s);
    while(!dui.empty())
    {
        int ls = dui.front();
        dui.pop();
        for(int i : op[ls])
        {
            if(vis[i])
            {
                dui.push(i);
                LCA[i][0] = ls;
                vis[i] = false;
                shendu[i] = shendu[ls] + 1;
            }
        }
    }
    for(int k = 1; k < LOG; k++)
    {
        for(int i = 1; i <= n; i++)
        {
            LCA[i][k] = LCA[LCA[i][k - 1]][k - 1];
        }
    }

    while(m--)
    {
        int a, b;
        cin >> a >> b;
        if(shendu[a] < shendu[b]) swap(a, b);

        for(int k = LOG - 1; k >= 0; k--)
        {
            if(shendu[LCA[a][k]] >= shendu[b]) a = LCA[a][k];
        }

        if(a == b)
        {
            cout << a << '\n';
            continue;
        }

        for(int k = LOG - 1; k >= 0; k--)
        {
            if(LCA[a][k] != LCA[b][k])
            {
                a = LCA[a][k];
                b = LCA[b][k];
            }
        }

        cout << LCA[a][0] << '\n';
    }
}