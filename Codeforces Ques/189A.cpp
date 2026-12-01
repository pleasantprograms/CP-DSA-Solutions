#include <bits/stdc++.h>
using namespace std;
using ll = long long;
int main()
{
    ll n;
    cin >> n ;
    vector<ll> p(3);
    cin >> p[0] >> p[1] >> p[2];
    sort(p.begin(),p.end());
    ll x = p[2]-p[0];
    ll y = p[1]-p[0];
    ll ans = LLONG_MIN;
    for(ll a = 0; a<=4000; a++)
    {
        for(ll b=0; b<=4000; b++)
        {
            if ((n-a*x-b*y)%p[0]==0) if (a+b<=(n-a*x-b*y)/p[0]) ans = max(ans,(n-a*x-b*y)/p[0]);
        }
    }
    cout << ans << endl;
}