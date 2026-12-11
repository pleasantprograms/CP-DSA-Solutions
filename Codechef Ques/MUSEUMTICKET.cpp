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
        int m = INT_MAX;
        int ans = 0;
        for(int i=0; i<n; i++)
        {
            int x;
            cin>>x;
            m = min(m,x);
            ans+=m;
        }
        cout << ans << endl;
    }
}