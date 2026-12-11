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
        vector<ll> a(n);
        for(ll i=0; i<n; i++) 
        {
            cin >> a[i];
        }
        vector<ll> fr;
        for(ll i=0; i<n; i++)
        {
            if(a[i]==1) continue;
            bool f = true;
            for(ll j=0; j<n; j++)
            {
                if(gcd(a[i],a[j])!=1 && i!=j) 
                {
                    f = false;
                    break;
                }
            }
            if(f) fr.push_back(a[i]);
        }
        sort(fr.begin(),fr.end(),greater<ll>());
        if(fr.empty())
        {
            cout << "Bob" << endl;
            continue;
        }
        ll lc = 1;
        for(ll i=0; i<n; i++)
        {
            if(a[i]==fr[0]) continue;

            lc = lcm(lc,a[i]);

            if(lc>k) break;
        }

        if(lc<=k && fr.size()%2==1) cout << "Alice" << endl;
        else cout << "Bob" << endl;
    }
}