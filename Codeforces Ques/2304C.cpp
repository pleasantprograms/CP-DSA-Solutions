#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{
    ll t;
    cin >> t;
    while(t--)
    {
        ll n, s;
        cin >> n >> s;
        if(n*(n+1)/2 > s) 
        {
            cout << -1 << endl;
            continue;
        }
        vector<ll> p(n);
        for(ll i=0; i<n; i++) p[i] = i+1;
        ll rem = s - (n)*(n+1)/2;
        for(ll i=n-1; i>=0; i--)
        {
            p[i]+=rem/n;
        }
        rem = rem%n;
        for(ll i=n-1; i>=0 && rem>0; i--)
        {
            p[i]++;
            rem--;
        }
        for(ll i=0; i<n; i++) cout << p[i] << " " ;
        cout << endl;
    }
}