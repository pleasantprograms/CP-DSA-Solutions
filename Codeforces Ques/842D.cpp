#include <bits/stdc++.h>
using namespace std;

int main() 
{
    int n, m;
    cin >> n >> m;
    vector<int> p(n);
    for(int i=0; i<n; i++)
    {
        cin >> p[i];
    }
    while(m--)
    {
        unordered_map<int,int> mpp;
        int maxel = INT_MIN;
        int x;
        cin >> x;
        for(int i=0; i<n; i++)
        {
            p[i] = p[i]^x;
            mpp[p[i]]++;
            maxel = max(maxel,p[i]);
        }
        int ans = 1;
        for(int i=0; i<=maxel; i++)
        {
            if (mpp[i]==0)
            {
                ans = i;
                break;
            }
        }
        cout << ans << endl;
    }
    return 0;
}