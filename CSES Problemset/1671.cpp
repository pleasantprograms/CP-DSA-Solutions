#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{
    ll n, m;
    cin >> n >> m;
    vector<vector<pair<ll,ll>>> adj(n+1);
    for(ll i=0; i<m; i++)
    {
        ll x, y, wt;
        cin >> x >> y >> wt;
        adj[x].push_back({y,wt});
    }
    vector<ll> dist(n+1,1e18);
    priority_queue<pair<ll,ll>,vector<pair<ll,ll>>,greater<>> pq;
    pq.push({0,1});
    dist[1] = 0;
    while(!pq.empty())
    {
        ll d = pq.top().first;
        ll node = pq.top().second;
        pq.pop();
        //if(d>dist[node]) continue;
        for(auto& it: adj[node])
        {
            ll nei = it.first;
            ll w = it.second;

            if(d+w<dist[nei])
            {
                dist[nei] = d+w;
                pq.push({dist[nei],nei});
            }
        }
    }
    for(ll i=1; i<=n; i++) cout << dist[i] << " ";
    cout << endl;
}