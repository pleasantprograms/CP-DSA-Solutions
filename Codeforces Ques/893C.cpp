#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{
    ll n, m;
    cin >> n >> m;
    vector<ll> p(n+1);
    for(ll i=1; i<=n; i++) cin >> p[i];
    vector<vector<ll>> adj(n+1);
    for(ll i=0; i<m; i++)
    {
        ll x, y;
        cin >> x >> y;
        adj[x].push_back(y);
        adj[y].push_back(x);
    }
    ll ans = 0;
    vector<ll> vis(n+1);
    queue<ll> q;
    for(ll i=1; i<=n; i++)
    {
        if(!vis[i])
        {
            q.push(i);
            vis[i] = 1;
            ll val = p[i];
            while(!q.empty())
            {
                ll node = q.front();
                q.pop();
                for(auto& it: adj[node])
                {
                    if(!vis[it])
                    {
                        q.push(it);
                        vis[it] = 1;
                        val = min(val,p[it]);
                    }
                }
            }
            ans+=val;
        }
    }
    cout << ans << endl;

}