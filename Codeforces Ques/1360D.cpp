#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{
    ll t;
    cin >> t;
    while(t--)
    {
        ll n, k;
        cin >> n >> k;
        ll ans = n;
        for(ll i=1; i*i<=n; i++)
        {
            if (n%i==0)
            {
                if (i<=k && n/i<=k) ans = min(ans,min(n/i,i));
                else if (n/i<=k) ans = min(ans,i);
                else if (i<=k) ans = min(ans,n/i);
            }
        }
        cout << ans << endl;
    }
}