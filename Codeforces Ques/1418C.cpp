#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{
    ll t;
    cin >> t;
    while(t--)
    {
        ll n;
        cin >> n;
        vector<ll> p(n);
        for(ll i=0; i<n; i++) cin >> p[i];
        ll ans = 0;
        if(p[0]==1) ans++;
        for(ll i=1; i<n; i++)
        {
            if(p[i]==1)
            {
                ll j = i;
                while(j<n)
                {
                    if(p[j]==0) break;
                    j++;
                }
                ans+=(j-i)/3;
                i = j;
            }
        }
        cout << ans << endl;
    }
}