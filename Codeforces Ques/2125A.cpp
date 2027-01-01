#include <bits/stdc++.h>
using namespace std;
using ll = long long;
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        string s;
        cin >> s;
        map<char,int,greater<>> mpp;
        for(auto& ch: s) mpp[ch]++;
        string ans = "";
        for(auto& it: mpp)
        {
            for(int i=0; i<it.second; i++) ans.push_back(it.first);
        }
        cout << ans << endl;
    }
}