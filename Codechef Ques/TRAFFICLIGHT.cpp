#include <bits/stdc++.h>
using namespace std;
using ll = long long;
int main()
{
    int g, r,t;
    cin >> g >> r >> t;
    t = t%(g+r);
    if(t<g) cout << "GREEN" << endl;
    else cout << "RED" << endl;
}