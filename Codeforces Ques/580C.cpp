#include <bits/stdc++.h>
using namespace std;
using ll = long long;
void dfs(int st, vector<int>& vis,vector<vector<int>>& adj,vector<int>& cats, int m, int cnt, vector<int>& ans,bool pos)
{
    vis[st] = 1;
    if(cats[st]) cnt++;
    else cnt = 0;
    if(cnt>m)
    {
        pos = false;
    }

    bool nei = false;
    for(auto& it: adj[st])
    {
        if(!vis[it])
        {
            nei = true;
            dfs(it,vis,adj,cats,m,cnt,ans,pos);
        }
    }
    if(!nei && pos)
    {
        ans.push_back(st);
    }
}
int main()
{
    int n, m;
    cin >> n >> m;
    vector<int> cats(n+1);
    for(int i=1; i<=n; i++) cin >> cats[i];
    vector<vector<int>> adj(n+1);
    for(int i=1; i<=n-1; i++)
    {
        int x, y;
        cin >> x >> y;
        adj[x].push_back(y);
        adj[y].push_back(x);
    }
    vector<int> ans;
    int cnt = 0;
    vector<int> vis(n+1,0);
    dfs(1,vis,adj,cats,m,cnt,ans,1);
    cout << ans.size() << endl;
}