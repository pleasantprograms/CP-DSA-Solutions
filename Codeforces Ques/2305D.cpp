#include <bits/stdc++.h>
using namespace std;
using ll = long long;
ll nearest2(ll num)
{
    ll i = 1;
    while(num%i==0)
    {
        i*=2;
    }
    return i/2;
}
int main()
{
    ll t;
    cin >> t;
    while(t--)
    {
        ll n;
        cin >> n;
        map<ll,ll> mpp;
        for(ll i=0; i<n; i++)
        {
            ll x;
            cin >> x;
            mpp[x]++;
        }
        ll ans = 0;
        for(auto& it: mpp)
        {
            ll st = it.first;
            ll times = it.second;
            if(st==1<<30)
            {
                ans += times*(times-1)/2;
            }
            else if(times>1)
            {
                mpp[st+nearest2(st)]+=times-1;
                ans+=times-1;
            }
        }
        cout << ans << endl;
    }
}