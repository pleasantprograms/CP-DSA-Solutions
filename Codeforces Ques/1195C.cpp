#include <bits/stdc++.h>
using namespace std;
using ll = long long;
vector<vector<ll>> dp(2, vector<ll>(100002,-1));
ll f(vector<ll>& a, vector<ll>& b, ll curr, ll idx)
{
    if(idx>=a.size())
    {
        return 0;
    }

    if(dp[curr][idx]!=-1) return dp[curr][idx];

    if(curr)
    {
        return dp[curr][idx] = max(a[idx]+f(a,b,!curr,idx+1),f(a,b,curr,idx+1));
    }
    else
    {
        return dp[curr][idx] = max(b[idx]+f(a,b,!curr,idx+1),f(a,b,curr,idx+1));
    }
}

int main() 
{
    ll n;
    cin >> n;
    vector<ll> a(n);
    vector<ll> b(n);
    for(ll i=0; i<n; i++) cin >> a[i];
    for(ll i=0; i<n; i++) cin >> b[i];

    ll final = max(f(a,b,0,0),f(a,b,1,0));
    cout << final << endl;
}