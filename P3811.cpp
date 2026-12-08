#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    ll n, p;
    cin >> n >> p;
    vector<int> inc(n + 1, 0);
    inc[1] = 1;
    for(ll i = 2; i <= n; i++)
    {   
        inc[i] = (1LL * (p - p / i) * inc[p % i] % p);
    }
    for(int i = 1; i <= n; i++) cout << inc[i] << '\n';
}