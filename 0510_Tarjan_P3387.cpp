#include <bits/stdc++.h>
#include <vector>
using namespace std;

int timen = 0, scc_cnt = 0;
stack<int> st;
vector<int> scc, scc_val;
vector<bool> in_st;

void dfs(vector<int>& dfn, vector<int>& low, vector<vector<int>>& tu, vector<int>& op, int u)
{
    dfn[u] = low[u] = ++timen;
    st.push(u);
    in_st[u] = true;

    for(int v : tu[u])
    {
        if(dfn[v] == 0)
        {
            dfs(dfn, low, tu, op, v);
            low[u] = min(low[u], low[v]);
        }

        else if(in_st[v])
        {
            low[u] = min(low[u], dfn[v]);
        }
    }

    if(low[u] == dfn[u])
    {
        scc_cnt++;

        while(true)
        {
            int x = st.top();
            st.pop();
            in_st[x] = false;
            scc[x] = scc_cnt;
            scc_val[scc_cnt] += op[x];
            if(x == u) break;
        }
    }
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;
    vector<int> op(n + 1, 0), dfn(n + 1, 0), low(n + 1, 1e8);
    vector<vector<int>> tu(n + 1);

    scc.assign(n + 1, 0);
    scc_val.assign(n + 1, 0);
    in_st.assign(n + 1, false);

    for(int i = 1; i <= n; i++) cin >> op[i];
    for(int i = 0; i < m; i++)
    {
        int u, v;
        cin >> u >> v;
        tu[u].push_back(v);
    }

    for(int i = 1; i <= n; i++)
    {
        if(!dfn[i]) dfs(dfn, low, tu, op, i);
    }

    vector<vector<int>> dop(scc_cnt + 1);
    vector<int> in_dop(scc_cnt + 1, 0);
    for(int u = 1; u <= n; u++)
    {
        for(int v : tu[u])
        {
            if(scc[u] != scc[v])
            {
                dop[scc[u]].push_back(scc[v]);
                in_dop[scc[v]]++;
            }
        }
    }

    vector<int> dp(scc_cnt + 1, 0);
    queue<int> q;

    for(int i = 1; i <= scc_cnt; i++)
    {
        dp[i] = scc_val[i];
        if(in_dop[i] == 0) q.push(i);
    }

    while(!q.empty())
    {
        int u = q.front();
        q.pop();
        for(int v : dop[u])
        {
            if(--in_dop[v] == 0) q.push(v);
            dp[v] = max(dp[v], dp[u] + scc_val[v]);
        }
    }

    sort(dp.begin(), dp.end());

    cout << dp[dp.size() - 1] << '\n';
}