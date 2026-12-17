#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, k;
    cin >> n >> k;
    vector<int> op(n, 0), ck(n);
    for(int i = 0; i < n; i++) cin >> op[i];
    int head = 0, tail = 0;
    for(int i = 0; i < n; i++)
    {
        while(head < tail && op[ck[tail - 1]] >= op[i]) --tail;
        ck[tail++] = i;
        if(ck[head] <= i - k) head++;
        if(i >= k - 1) cout << op[ck[head]] << (i + 1 == n ? '\n' : ' ');
    }
    head = 0, tail = 0;
    for(int i = 0; i < n; i++)
    {
        while(head < tail && op[ck[tail - 1]] <= op[i]) tail--;
        ck[tail++] = i;
        if(ck[head] <= i - k) head++;
        if(i >= k - 1) cout << op[ck[head]] << (i + 1 == n ? '\n' : ' '); 
    }
}