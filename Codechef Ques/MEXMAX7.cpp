#include <bits/stdc++.h>
using namespace std;
using ll = long long;
ll m = 998244353;
ll f(ll num, ll p)
{
    ll ans = 1;
    for(ll i=1; i<=p; i++)
    {
        ans=(ans*num)%m;
    }
    return (ans-1)%m;
}

int main() {
	ll t;
    cin >> t;
	while(t--)
	{
	    ll n;
	    cin >> n;
	    vector<ll> a(n);
	    unordered_map<ll,ll> mpp;
	    
	    for(ll i=0; i<n; i++)
	    {
	        cin >> a[i];
	        mpp[a[i]]++;
	    }
	    
	    ll ans = f(2,mpp[1]);
	    ll prev = 1;
	    ll curr = 0;
	    for(ll i=0; i<=100; i++)
	    {
	        if(mpp.find(i)!=0)
	        {
	            curr = f(2,mpp[i]);
	            ll p2 = f(2,mpp[i+2]);
	            ans = (ans + (prev*curr)%m + (prev*curr*p2)%m)%m;
	            prev *= curr%m;
	        }
	        else break;
	    }
	    cout << ans << endl; 
	}
}
