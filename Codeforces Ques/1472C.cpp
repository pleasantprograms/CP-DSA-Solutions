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

        vector<ll> score(p.begin(),p.end());
        for(ll i=n-1; i>=0; i--)
        {
            if(i+p[i]>=n) continue;
            else score[i]+=score[i+p[i]];
        }
        ll ans = -1;
        for(ll i=0; i<score.size(); i++)
        {
            if(score[i]>ans) ans = score[i];
        }
        cout << ans << endl;
    }
}