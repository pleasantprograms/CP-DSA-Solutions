#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{
    int n, k;
    cin >> n >> k;
    string s;
    cin >> s;
    int cnt = 0;
    for(int i=0; i<n; i++)
    {
        if(s[i]=='o' && (i-k<0 || s[i-k]=='.')) cnt++;
    }
    cout << cnt << endl;

}