#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{
    ll n, m, q;
    cin >> n >> m >> q;
    vector<vector<ll>> adj(n+1,vector<ll>(n+1,1e18));
    for(int i=1;i<=n; i++) adj[i][i] = 0;
    for(ll i=0; i<m; i++)
    {
        ll x, y, wt;
        cin >> x >> y >> wt;
        adj[x][y] = min(adj[x][y],wt);
        adj[y][x] = min(adj[x][y],wt);
    }
    vector<vector<ll>> dist = adj;
    for(int via=1; via<=n; via++)
    {
        for(int i=1; i<=n; i++)
        {
            for(int j=1; j<=n; j++)
            {
                if(dist[i][via]!=1e18 && dist[via][j]!=1e18) dist[i][j] = min(dist[i][j],dist[i][via]+dist[via][j]);
            }
        }
    }
    for(int i=0; i<q; i++)
    {
        int x, y;
        cin >> x >> y;
        if(dist[x][y]==1e18) cout << -1 << endl;
        else cout <<dist[x][y] << endl;
    }
}