#include <bits/stdc++.h>
using namespace std;
using ll = long long;

ll pow(ll x)
{
    ll cnt = 0;
    while(x!=0)
    {
        x/=3;
        cnt++;
    }
    return cnt;
}

int main()
{
    ll t;
    cin >> t;
    vector<ll> x(200005);
    vector<ll> pref(200005);
    pref[0] = 0;
    for(ll i=1; i<x.size(); i++)
    {
        x[i] = pow(i);
        pref[i] = pref[i-1]+x[i];
    }
    while(t--)
    {
        ll l, r;
        cin >> l >> r;

        ll a = l;
        ll b = l+1;
        ll temp = b;
        for(ll i=1; i<=x[a]; i++) temp*=3;
        ll a1 = x[a]+pow(temp);
        temp = a;
        for(ll i=1; i<=x[b]; i++) temp*=3;
        ll a2 = x[b]+pow(temp);

        cout <<  min(a1,a2)+pref[r]-pref[l+1] << endl;
    }
}