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
    vector<int> col(n+1);
    queue<int> q;

    for(int i=1; i<=n; i++)
    {
        if(!vis[i])
        {
            vis[i] = 1;
            col[i] = 1;
            q.push(i);
        }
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
                    if(col[node]==1) col[it] = 2;
                    else col[it] = 1;
                }
                else if(col[it]==col[node])
                {
                    cout << "IMPOSSIBLE" << endl;
                    return 0;
                }
            }
        }
    }
    for(int i=1; i<=n; i++) cout << col[i] << " ";
    cout << endl;
}