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
        string s;
        cin >> s;
        int a=0,b=1,c=2;
        int cnt = 0;
        while(a<n && b<n && c<n)
        {
            if (s[a]==s[b]&&s[b]==s[c]) 
            {
                cnt++;
                a+=3; b+=3; c+=3;
            }
            else if (s[b]==s[c])
            {
                a+=1;
                b+=1;
                c+=1;
            }
            else
            {
                a+=2;
                b+=2;
                c+=2;
            }
        }
        cout << cnt << endl;
    }
}