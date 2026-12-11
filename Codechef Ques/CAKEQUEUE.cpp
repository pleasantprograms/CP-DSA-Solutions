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
        vector<pair<int,int>> x(n);
        for(int i=0; i<n; i++)
        {
            cin >> x[i].first;
            x[i].second=i+1;
        }
        sort(x.begin(),x.end());
        for(int i=0; i<n; i++) cout << x[i].second << " ";
        cout << endl;
    }
}