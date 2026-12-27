#include <bits/stdc++.h>
using namespace std;

int main()
{
    long long a, b, p;
    cin >> a >> b >> p;
    long long n = a, m = b;
    long long r = 1 % p;
    a %= p;
    while(b > 0)
    {
        if(b & 1) r = r * a % p;
        a = a * a % p;
        b >>= 1;
    }
    cout << n << "^" << m << " mod " << p << "=" << r;
}