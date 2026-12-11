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
        vector<int> p(n+1,0);
        for(int i=1; i<=n; i++)
        {
            for(int j=i; j<=n; j+=i)
            {
                if (p[j]==1) p[j]=0;
                else p[j]=1;
            }
            if(p[i]==1)
            {
                if(i+1<=n)
                {
                    if (p[i+1]==1) p[i+1] = 0;
                    else p[i+1] = 1;
                }
            }
            
        }
        int cnt = 0;
        for(int i=1; i<=n; i++) if(p[i]==1) cnt++;
        cout << cnt << endl;
    }
}