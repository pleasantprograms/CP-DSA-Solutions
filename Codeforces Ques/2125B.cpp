#include <bits/stdc++.h>
using namespace std;
using ll = long long;
int main()
{
    ll t;
    cin >> t;
    while(t--)
    {
        ll a, b, k;
        cin >> a >> b >> k;
        if(a<=k && b<=k)
        {
            cout << 1 << endl;
            continue;
        }
        ll cnt = 0;
        ll p = gcd(a,b);
        ll x = a/p;
        ll y = b/p;
        if(x<=k && y<=k)
        {
            if(p!=1) cout << 1 << endl;
            else if(a==b) cout << 1 << endl;
            else cout << 2 << endl;
        }
        else cout << 2 << endl;
    }
    return 0;
}