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
        vector<ll> a(n+1), pref(n+1);
        for(ll i=1; i<=n; i++)
        {
            cin >> a[i];
            pref[i]=pref[i-1]+a[i];
        }

        ll s = pref[n];
        map<ll,ll> mpp;
        ll ans = 0, suff = 0;
        for(ll i=n-2; i>=1; i--)
        {
            suff += a[i+2];
            mpp[suff]++;

            ll l = pref[i];

            if(l+1==0)
            {
                if (s+1==0)
                {
                    ans+=(n-i-1);
                }
            }
            else if (((s+1)%(l+1))==0)
            {
                ll r = (s+1)/(l+1) - 1;
                if(mpp.count(r)) ans+=mpp[r];
            }
        }
        cout <<  ans << endl;
    }
}
