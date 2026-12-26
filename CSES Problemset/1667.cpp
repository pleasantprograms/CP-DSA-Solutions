#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{
    int n, m;
    cin >> n >> m;
    vector<vector<int>> adj(n+1);
    for(int i=0; i<m; i++)
    {
        int x, y;
        cin >> x >> y;
        adj[x].push_back(y);
        adj[y].push_back(x);
    }
    vector<int> vis(n+1);
    vector<pair<int,int>> dist(n+1);

    queue<int> q;
    q.push(1);
    dist[1] = {1,-1};
    vis[1] = 1;
    while(!q.empty())
    {
        int node = q.front();
        q.pop();
        for(auto& it: adj[node])
        {
            if(!vis[it])
            {
                q.push(it);
                vis[it] = 1;
                dist[it].first = dist[node].first+1;
                dist[it].second = node;
            }
        }
    }
    if(!vis[n])
    {
        cout << "IMPOSSIBLE" << endl;
        return 0;
    }
    vector<int> ans;
    int node = n;
    while(node!=-1)
    {
        ans.push_back(node);
        node = dist[node].second;
    }
    reverse(ans.begin(),ans.end());

    cout << dist[n].first << endl;
    for(int i=0; i<ans.size(); i++)
    {
        cout << ans[i] << " "; 
    }
    cout << endl;
}