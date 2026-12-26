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
        int maxel = INT_MIN;
        vector<int> p(n);
        int idx = -1;
        for(int i=0; i<n; i++)
        {
            int x;
            cin >> x;
            p[i] = x;
            maxel = max(maxel,x);
        }
        for(int i=0; i<n; i++)
        {
            if(p[i]==maxel)
            {
                if(idx==0 || idx==n-1)
                {
                    continue;
                }
                else idx = i;
            }
        }
        if(idx==0 || idx==n-1) cout << maxel-1 << endl;
        else cout << maxel-2 << endl;
    }
}