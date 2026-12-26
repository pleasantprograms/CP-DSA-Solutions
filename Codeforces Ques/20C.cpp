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
        adj[y].push_back({x,wt});
    }
    priority_queue<pair<ll,ll>,vector<pair<ll,ll>>,greater<>> pq;
    pq.push({0,1});
    vector<ll> dist(n+1,1e18);
    vector<ll> par(n+1);
    par[1] = -1;
    dist[1] = 0;
    while(!pq.empty())
    {
        ll d = pq.top().first;
        ll node = pq.top().second;
        pq.pop();
        if(d>dist[node]) continue;
        for(auto& it: adj[node])
        {
            ll nei = it.first;
            ll wei = it.second;
            if(wei+d<dist[nei])
            {
                par[nei] = node;
                dist[nei] = wei+d;
                pq.push({dist[nei],nei});
            }
        }
    }
    if(dist[n]==1e18) cout << -1 << endl;
    else
    {
        vector<int> path;
        int end = n;
        while(end!=-1)
        {
            path.push_back(end);
            end = par[end];
        }
        for(int i=path.size()-1; i>=0; i--) cout << path[i] << " ";
        cout << endl;
    }
}