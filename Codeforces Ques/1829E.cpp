#include <bits/stdc++.h>
using namespace std;
using ll = long long;
vector<int> delrow = {-1,0,1,0};
vector<int> delcol = {0,-1,0,1};
void solve()
{
    int n, m;
    cin >> n >> m;
    vector<vector<int>> grid(n,vector<int>(m));
    for(int i=0; i<n; i++)
    {
        for(int j=0; j<m; j++)
        {
            cin >> grid[i][j];
        }
    }
    queue<pair<int,int>> q;
    vector<vector<int>> vis(n,vector<int>(m,0));
    int final = 0;
    for(int i=0; i<n; i++)
    {
        for(int j=0; j<m; j++)
        {
            if(!vis[i][j] && grid[i][j]!=0)
            {
                int vol = grid[i][j];
                q.push({i,j});
                vis[i][j] = 1;
                while(!q.empty())
                {
                    int x = q.front().first;
                    int y = q.front().second;
                    q.pop();
                    for(int i=0; i<4; i++)
                    {
                        int nrow = x+delrow[i];
                        int ncol = y+delcol[i];
                        if(nrow>=0 && nrow<n && ncol>=0 && ncol<m)
                        {
                            if(!vis[nrow][ncol] && grid[nrow][ncol]!=0)
                            {
                                vol+=grid[nrow][ncol];
                                q.push({nrow,ncol});
                                vis[nrow][ncol] = 1;
                            }
                        }
                    }
                }
                final = max(final,vol);
            }
        }
    }
    cout << final << endl;
}
int main()
{
    int t;
    cin >> t;
    while(t--) solve();
}