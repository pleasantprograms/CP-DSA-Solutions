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
        vector<int> p(n);
        int m = INT_MAX;
        for(int i=0; i<n; i++)
        {
            cin >> p[i];
            m = min(m,p[i]);
        }
        int ans = 0;
        for(int i=0; i<n; i++)
        {
            if(p[i]<=m*2) ans+=p[i];
            else ans+=m*2;
        }
        cout << ans << endl;
    }
}