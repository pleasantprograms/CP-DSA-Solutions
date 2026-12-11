#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{
    ll t;
    cin >> t;
    while(t--)
    {
        ll n, x ,y;
        cin >> n >> x >> y;
        x--;
        y--;
        vector<ll> a(n), ob(n), nb(n);
        for(ll i=0; i<n; i++) cin >> a[i];
        for(ll i=0; i<n; i++) cin >> ob[i];
        nb = ob;
        swap(nb[x],nb[y]);
        ll ans = 0;
        for(ll i=0; i<n; i++)
        {
            if (i!=x && i!=y)
            {
                ll org, ne;
                if (max(ob[i],ob[x])==ob[i]) org = i;
                else org = x;

                if (max(nb[i],nb[x])==nb[i]) ne = i;
                else ne = x;

                if (org!=ne) 
                {
                    ans+=(a[i]*a[x]);
                }
            }
        }
        for(ll i=0; i<n; i++)
            {
                if (i!=x && i!=y)
                {
                    ll org, ne;
                    if (max(ob[i],ob[y])==ob[i]) org = i;
                    else org = y;

                    if (max(nb[i],nb[y])==nb[i]) ne = i;
                    else ne = y;

                    if (org!=ne) 
                    {
                        ans+=(a[i]*a[y]);
                    }
                }
            }
            ll org, ne;
            if (max(ob[x],ob[y])==ob[x]) org = x;
            else org = y;

            if (max(nb[x],nb[y])==nb[x]) ne = x;
            else ne = y;

            if (org!=ne) ans+=(a[x]*a[y]);
            cout << ans << endl;
    }
}