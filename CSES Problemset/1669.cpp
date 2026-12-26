#include <bits/stdc++.h>
using namespace std;
using ll = long long;
vector<int> cycle;
bool dfs(int st, int parent, vector<vector<int>>& adj, vector<int>& vis,vector<int>& par)
{
    vis[st] = 1;
    par[st] = parent;
    for(auto& it: adj[st])
    {
        if(!vis[it]) 
        {
            if(dfs(it,st,adj,vis,par)) return true;
        }
        else if(it!=parent)
        {
            vector<int> temp;
            temp.push_back(it);
            for(int curr = st; curr!=it; curr = par[curr]) temp.push_back(curr);
            temp.push_back(it);

            if(temp.size()>=4) 
            {
                cycle = temp;
                return true;
            }
        }
    }
    return false;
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
    vector<int> vis(n+1);
    vector<int> par(n+1);
    for(int i=1; i<=n; i++)
    {
        if(!vis[i])
        {
            if(dfs(i,-1,adj,vis,par))
            {
                cout << cycle.size() << endl;
                for(int i=0; i<cycle.size(); i++) cout << cycle[i] << " ";
                cout << endl;
                return 0;
            }
        }
    }
    cout << "IMPOSSIBLE" << endl;
}