#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{
    ll n, k;
    cin >> n >> k;
    vector<ll> a(n);
    for(ll i=0; i<n; i++) cin >> a[i];
    ll temp1 = 0;
    ll temp2 = 0;
    for(ll i=0; i<k; i++)
    {
        temp1+=a[i];
    }
    temp2+=temp1;
    for(ll i=k; i<n; i++)
    {
        temp1+=a[i];
        temp1-=a[i-k];
        temp2+=temp1;
    }
    double x = n-k+1;
    cout << setprecision(7) << temp2/x << endl;
}