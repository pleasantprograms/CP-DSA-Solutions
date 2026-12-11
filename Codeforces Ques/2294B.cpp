#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{

    ll t;
    cin >> t;
    while(t--)
    {
        ll n, x;
        cin >> n >> x;
        ll minj = 0; ll maxj = 0;
        if (x%2==0)
        {
            minj = (x/2)*3;
            maxj = (x/2)*5;
        }
        else
        {
            minj = (x/2 + 1) + (x/2)*2;
            maxj = (x/2 + 1)*3 + (x/2)*2;
        }

        if (n>=minj && n<=maxj) cout << "YES" << endl;
        else cout << "NO" << endl;
    }


}