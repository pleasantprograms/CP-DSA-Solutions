#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{
    ll t;
    cin >> t;
    while(t--)
    {
        ll a,d,l,r,k;
        cin >> a >> d >> l >> r >> k;
        ll cnt = 1;
        if(a>=l && a<=r) a = r+1;
        while(cnt!=k)
        {
            a+=d;
            if(a>=l && a<=r) a = r+1;
            cnt++; 
        }
        cout << a << endl;
    }
}