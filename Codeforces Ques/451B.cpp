#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{
    int n;
    cin >> n;
    vector<int> p(n);
    for(int i=0; i<n; i++) cin >> p[i];
    int st = 0;
    int end = n;
    for(int i=0; i<n-1; i++)
    {
        if (p[i]>p[i+1]) 
        {
            st = i;
            break;
        }
    }
    for(int i=st; i<n-1; i++)
    {
        if (p[i+1]>p[i])
        {
            end = i+1;
            break;
        }
    }
    vector<int> a = p;
    vector<int> b = p;
    reverse(b.begin()+st,b.begin()+end);
    sort(a.begin(),a.end());
    st++;
    if (a==b) 
    {
        cout << "yes" << endl;
        cout << st << " " << end << endl;
    }
    else cout << "no" << endl;
}