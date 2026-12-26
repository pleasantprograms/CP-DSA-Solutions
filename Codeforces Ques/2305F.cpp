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
        for(int i=0; i<n; i++) cin >> p[i];
        int ans = 0, curr = p[0], total = 1;
        for(int i=1; i<n; i++)
        {
            if(total>=curr)
            {
                ans++;
                curr = p[i];
                total = 1;
            }
            else if(p[i]<curr)
            {
                curr = p[i];
                total++;
            }
            else total++;
        }
        if(total>=curr) ans++;
        cout << ans << endl;
    }
}