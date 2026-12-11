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
        sort(p.begin(),p.end());
        int ans = -1;
        for(int i=0; i<n; i++)
        {
            if(p[i]%3==0 || p[i]%3==1)
            {
                ans = p[i];
                break;
            }
        }
        cout << ans << endl;
    }
}