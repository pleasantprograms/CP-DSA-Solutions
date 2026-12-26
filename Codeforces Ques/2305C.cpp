#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n;
        cin >> n;
        vector<int> p(n+2);
        for(int i=1; i<=n; i++)
        {
            cin >> p[i];
        }
        p[0] = p[n+1] = INT_MAX;
        bool ans = true;
        for(int i=1; i<=n-1; i++)
        {
            if(abs(p[i]-p[i+1])>1)
            {
                ans = false;
                break;
            }
        }
        if(!ans)
        {
            cout << -1 << endl;
            continue;
        }
        int cnt = 0;
        for(int i=1; i<=n; i++)
        {
            if(p[i]<=min(p[i-1],p[i+1])) cnt++;
        }
        cout << cnt << endl;
    }
}