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
        vector<pair<ll,ll>> p(n);
        for(ll i=0; i<n; i++)
        {
            cin >> p[i].first;
            p[i].second = i+1;
        }
        sort(p.begin(),p.end(),greater<pair<ll,ll>>());
        ll curr = 1;
        ll dist = 0;
        for(ll i=0; i<n; i++)
        {
            dist+=(abs(p[i].second-curr));
            curr = p[i].second;
        }
        cout << dist << endl;
    }
}