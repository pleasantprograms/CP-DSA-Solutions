#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{
    int n, m;
    cin >> n >> m;
    vector<int> x(105);
    for(int i=0; i<n; i++)
    {
        int p;
        cin >> p;
        x[p]++;
    }
    for(int i=0; i<m; i++)
    {
        int a, b;
        cin >> a >> b;
        x[a]--;
        x[b]++;
    }
    for(int i=0; i<=100; i++)
    {
        if (x[i]!=0) cout << i << " ";
    }
    cout << endl;

}