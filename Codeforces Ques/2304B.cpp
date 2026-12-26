#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{
    ll t;
    cin >> t;
    while(t--)
    {
        string s;
        cin >> s;
        ll n = s.length();
        if(s[n-1]=='L')
        {
            cout << -1 << endl;
            continue;
        }
        ll st = 1;
        for(ll i=n-1; i>=0; i--)
        {
            if(s[i]=='L') st++;
            else st = st*2+1;
        }
        cout << st << endl;
    }
}