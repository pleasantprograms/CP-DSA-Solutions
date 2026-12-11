#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{
    ll t;
    cin >> t;
    while(t--)
    {
        ll n, x;
        cin >> n >> x;
        vector<ll> p(n);
        for(ll i=0; i<n; i++) cin >> p[i];
        string ans = "-";
        for(ll i=1; i<n; i++)
        {
            if(p[i]>=p[i-1])
            {
                ans.push_back('-');
            }
            else
            {
                ll a = p[i]+x;
                ll b = p[i]*x;

                if(min(a,b)>=p[i-1])
                {
                    if(min(a,b)==a)
                    {
                        ans.push_back('+');
                        p[i] = a;
                    }
                    else
                    {
                        ans.push_back('*');
                        p[i] = b;
                    }
                }
                else if (max(a,b)>=p[i-1])
                {
                    if(max(a,b)==a)
                    {
                        ans.push_back('+');
                        p[i] = a;
                    }
                    else
                    {
                        ans.push_back('*');
                        p[i] = b;
                    }
                }
            }
        }
        if(ans.size()!=n) cout << -1 << endl;
        else cout << ans << endl;
    }
}