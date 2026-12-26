#include <bits/stdc++.h>
using namespace std;
using ll = long long;
void dfs(int st, vector<vector<int>>& adj, vector<int>& vis)
{
    vis[st] = 1;
    for(auto& it: adj[st])
    {
        if(!vis[it]) dfs(it,adj,vis);
    }
}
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
    vector<int> ans;
    vector<int> vis(n+1,0);

    for(int i=1; i<=n; i++)
    {
        if(!vis[i])
        {
            ans.push_back(i);
            dfs(i,adj,vis);
        }
    }
    cout << ans.size()-1 << endl;
    for(int i=1; i<ans.size(); i++) cout << ans[0] << " " << ans[i] << endl;
}