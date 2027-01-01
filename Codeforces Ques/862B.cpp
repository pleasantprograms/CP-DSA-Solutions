#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{
    ll n;
    cin >> n;
    vector<vector<ll>> adj(n+1);
    for(ll i=1; i<=n-1; i++)
    {
        ll x, y;
        cin >> x >> y;
        adj[x].push_back(y);
        adj[y].push_back(x);
    }
    vector<ll> col(n+1,-1);
    queue<pair<ll,ll>> q;
    col[1] = 0;
    q.push({1,-1});
    while(!q.empty())
    {
        ll node = q.front().first;
        ll par = q.front().second;
        q.pop();
        for(auto& it: adj[node])
        {
            if(col[it]==-1)
            {
                col[it] = !col[node];
                q.push({it,node});
            }
        }
    }
    ll c1 = 0, c2 = 0;
    for(ll i=1; i<=n; i++)
    {
        if(col[i]==0) c1++;
        else if(col[i]==1) c2++;
    }
    ll cnt = 0;
    for(ll i=1; i<=n; i++)
    {
        ll req;
        if(col[i]==0) req = c2;
        else req = c1;
        if(adj[i].size()<req) cnt+=(req-adj[i].size());
    }
    cout << cnt/2 << endl;
}