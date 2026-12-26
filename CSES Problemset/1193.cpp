#include <bits/stdc++.h>
using namespace std;
using ll = long long;
int main()
{
    int n, m;
    cin >> n >> m;
    vector<vector<char>> v(n,vector<char>(m));
    vector<vector<int>> vis(n,vector<int>(m));
    vector<vector<int>> dist(n,vector<int>(m,-1));
    vector<vector<pair<int,int>>> parent(n,vector<pair<int,int>>(m));
    pair<int,int> st;
    pair<int,int> end;
    for(int i=0; i<n; i++)
    {
        for(int j=0; j<m; j++)
        {
            cin >> v[i][j];
            if(v[i][j]=='A')
            {
                st.first=i;
                st.second=j;
            }
            else if(v[i][j]=='B')
            {
                end.first=i;
                end.second=j;
            }
        }
    }
    queue<pair<int,int>> q;
    q.push(st);
    vis[st.first][st.second] = 1;
    dist[st.first][st.second] = 0;
    parent[st.first][st.second] = {-1,-1};

    while(!q.empty())
    {
        int i = q.front().first;
        int j = q.front().second;
        q.pop();
        if(i-1>=0)
        {
            if(v[i-1][j]!='#' && !vis[i-1][j])
            {
                q.push({i-1,j});
                vis[i-1][j] = 1;
                dist[i-1][j] = 1+dist[i][j];
                parent[i-1][j] = {i,j};
            }
        }
        if(i+1<vis.size())
        {
            if(v[i+1][j]!='#' && !vis[i+1][j]) 
            {
                q.push({i+1,j});
                vis[i+1][j] = 1;
                dist[i+1][j] = 1+dist[i][j];
                parent[i+1][j] = {i,j};
            }
        }
        if(j-1>=0)
        {
            if(v[i][j-1]!='#' && !vis[i][j-1]) 
            {
                q.push({i,j-1});
                vis[i][j-1] = 1;
                dist[i][j-1] = 1+dist[i][j];
                parent[i][j-1] = {i,j};
            }
        }
        if(j+1<vis[0].size())
        {
            if(v[i][j+1]!='#' && !vis[i][j+1]) 
            {
                q.push({i,j+1});
                vis[i][j+1] = 1;
                dist[i][j+1] = 1+dist[i][j];
                parent[i][j+1] = {i,j};
            }
        }
    }

    if(vis[end.first][end.second]==0)
    {
        cout << "NO" << endl;
    }
    else
    {
        cout << "YES" << endl;
        cout << dist[end.first][end.second] << endl;
        string direc = "";

        int i = end.first;
        int j = end.second;

        while(i!=-1 && j!=-1)
        {
            if(parent[i][j].first == i-1 && parent[i][j].second == j)
            {
                direc.push_back('D');
            }
            else if (parent[i][j].first == i+1 && parent[i][j].second == j)
            {
                direc.push_back('U');
            }
            else if (parent[i][j].first == i && parent[i][j].second == j-1)
            {
                direc.push_back('R');
            }
            else if(parent[i][j].first == i && parent[i][j].second == j+1)
            {
                direc.push_back('L');
            }
            
            int tempi = parent[i][j].first;
            int tempj = parent[i][j].second;
            i = tempi;
            j = tempj;
        }
        reverse(direc.begin(),direc.end());
        cout << direc << endl;
    }
}