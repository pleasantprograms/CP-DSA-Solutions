#include <bits/stdc++.h>
using namespace std;
using ll = long long;
int main()
{
    ll t;
    cin >> t;
    while(t--)
    {
        ll n, m;
        cin >> n >> m;
        if (n==1)
        {
            cout << 0 << endl;
            continue;
        }
        if (n==2)
        {
            cout << 1 << endl;
            cout << 1 << " "<<1 << endl;
            continue;
        }
        n--;
        ll x = (n+1)/2; 
        cout << n-x+1 << endl;
        for(ll i=1; i+x-1<=n; i++)
        {
            cout << i << " " << i+x-1 <<endl;
        }
    }
}