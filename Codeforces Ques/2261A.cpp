#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n;
        string x;
        cin >> n >> x;
        int idx = 0;
        int num = 0;
        for(int i=0; i<n; i++)
        {
            if (x[i]=='1') 
            {
                idx = i;
                break;
            }
        }
        int minidx = idx, maxidx = idx;
        for(int i=0; i<n; i++)
        {
            if (x[i]=='1') 
            {
                minidx = min(minidx,i);
                maxidx = max(maxidx,i);
                num++;
            }
        }
        if (num==2) 
        {
            cout << 1 << endl;
            continue;
        }
        cout << maxidx-minidx << endl;
    }
}