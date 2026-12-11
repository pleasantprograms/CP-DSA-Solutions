#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{
    ll t;
    cin >> t;
    while(t--)
    {
        ll n;
        string s;
        cin >> n >> s;
        ll ans = 0;
        ll lrc = 0;
        ll udc = 0;

        for(ll i=0; i<n-1; i++)
        {
            if(s[i]==s[i+1] && (s[i]=='L' || s[i]=='R')) lrc++;
            else if (s[i]==s[i+1] && (s[i]=='U' || s[i]=='D')) udc++;
            else if(s[i]=='L' && s[i+1]=='R')
            {
                lrc++;
                ans+=lrc;
            }
            else if(s[i]=='R' && s[i+1]=='L')
            {
                lrc++;
                ans+=lrc;
            }
            else if(s[i]=='U' && s[i+1]=='D')
            {
                udc++;
                ans+=udc;
            }
            else if(s[i]=='D' && s[i+1]=='U')
            {
                udc++;
                ans+=udc;
            }
            else if(s[i]=='L' || s[i]=='R')
            {
                lrc = 0;
            }
            else
            {
                udc = 0;
            }
        }
        cout << ans << endl;
    }
}