#include <bits/stdc++.h>
using namespace std;
using ll = long long;
void dfs(int i, int j,vector<vector<int>>& vis, vector<vector<char>>& v)
{
    vis[i][j] = 1;

    if(i-1>=0)
    {
        if(v[i-1][j]=='.' && !vis[i-1][j]) dfs(i-1,j,vis,v);
    }
    if(i+1<vis.size())
    {
        if(v[i+1][j]=='.' && !vis[i+1][j]) dfs(i+1,j,vis,v);
    }
    if(j-1>=0)
    {
        if(v[i][j-1]=='.' && !vis[i][j-1]) dfs(i,j-1,vis,v);
    }
    if(j+1<vis[0].size())
    {
        if(v[i][j+1]=='.' && !vis[i][j+1]) dfs(i,j+1,vis,v);
    }
}
int main()
{
    int n, m;
    cin >> n >> m;
    vector<vector<char>> v(n,vector<char>(m));
    for(int i=0; i<n; i++)
    {
        for(int j=0; j<m; j++)
        {
            cin >> v[i][j];
        }
    }

    int cnt = 0;
    vector<vector<int>> vis(n,vector<int>(m));
    for(int i=0; i<n; i++)
    {
        for(int j=0; j<m; j++)
        {
            if(v[i][j]=='.' && !vis[i][j])
            {
                cnt++;
                dfs(i,j,vis,v);
            }
        }
    }
    cout << cnt << endl;
}