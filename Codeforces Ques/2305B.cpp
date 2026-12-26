#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n, m;
        cin >> n >> m;
        bool ans = true;
        vector<vector<char>> p(n);
        for(int i=0; i<n; i++)
        {
            for(int j=0; j<m; j++)
            {
                char x;
                cin >> x;
                p[i].push_back(x);
            }
        }
        sort(p.begin(),p.end(),greater<>());
        for(int i=0; i<m; i++)
        {   
            bool st = false;
            for(int j=0; j<n; j++)
            {
                if(p[j][i]=='#')
                {
                    st = true;
                }
                if(st && p[j][i]=='.') ans = false;
            }
        }
        if(ans) cout << "YES" << endl;
        else cout << "NO" << endl;
    }
}