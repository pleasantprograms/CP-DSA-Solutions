#include <bits/stdc++.h>
using namespace std;
using ll = long long;
 
int main()
{
    ll n, m;
    cin >> n >> m;
    vector<vector<ll>> edges;
    for(ll i=0; i<m; i++)
    {
        ll x, y, wt;
        cin >> x >> y >> wt;
        edges.push_back({x,y,wt});
    }
    vector<ll> dist(n+1,-1e18);
    dist[1] = 0;
    for(ll i=1; i<n; i++)
    {   
        for(auto& it: edges)
        {
            ll x = it[0];
            ll y = it[1];
            ll wt = it[2];
 
            if(dist[x]!=-1e18) if(dist[x]+wt>dist[y])
            {
                dist[y] = dist[x]+wt;
            }
        }
    }
    for(ll i=1; i<=n; i++)
    {
        for(auto& it: edges)
        {
            ll x = it[0];
            ll y = it[1];
            ll wt = it[2];
    
            if(dist[x]==1e18) dist[y] = 1e18;
            else if(dist[x]!=-1e18 && dist[x]+wt>dist[y])
            {
                dist[y] = 1e18;
            }
        }
    }
    if(dist[n]==1e18) cout << -1 << endl;
    else cout << dist[n] << endl;
}
