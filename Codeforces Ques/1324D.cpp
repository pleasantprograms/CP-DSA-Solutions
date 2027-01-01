#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{
    ll n;
    cin >> n;
    vector<ll> a(n), b(n), d(n);

    for(ll i=0; i<n; i++) cin >> a[i];
    for(ll i=0; i<n; i++) cin >> b[i];
    for(ll i=0; i<n; i++) d[i] = a[i] - b[i];
    sort(d.begin(),d.end());
    ll ans = 0;
    for(ll i=0; i<n; i++)
    {
        ll diff = a[i] - b[i];
        ll cnt = d.end() - upper_bound(d.begin(),d.end(),-diff);
        if(diff>0) cnt--;
        ans+=cnt;
    }
    cout << ans/2 << endl;
}