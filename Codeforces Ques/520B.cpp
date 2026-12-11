#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{
    int n, m;
    cin >> n >> m;
    queue<int> q;
    q.push(n);
    int d = 0;
    bool found = 0;
    vector<int> vis(20005);
    vis[n]=1;
    while(!q.empty())
    {
        int size = q.size();
        for(int i=0; i<size; i++)
        {
            int node = q.front();
            q.pop();

            if(2*node<=20000 && !vis[2*node]) 
            {
                q.push(2*node);
                vis[2*node]=1;
            }
            if(node-1>=0 && !vis[node-1]) 
            {
                q.push(node-1);
                vis[node-1]=1;
            }

            if(2*node==m || node-1==m) 
            {
                found=true;
                break;
            }
        }
        d++;
        if(found) break;
    }
    std::cout << d << endl;
}