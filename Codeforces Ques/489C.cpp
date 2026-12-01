#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main()
{
    int m, s;
    cin >> m >> s;
    if (m==1 && s<=9) 
    {
        cout << s << " " << s << endl;
        return 0;
    }
    if (s<1 || s>m*9) 
    {
        cout << -1 << " " << -1 << endl;
        return 0;
    }
    int temp = s;
    int i = 0;
    vector<int> maxans(m);
    while(temp>9)
    {
        temp-=9;
        maxans[i] = 9;
        i++;
    }
    maxans[i] = temp;
    vector<int> minans;
    if (maxans[m-1]==0)
    {
        minans.push_back(1);
        int req = -1;
        for(int j=m-2; j>=0; j--)
        {
            if (maxans[j]!=0)
            {
                minans.push_back(maxans[j]-1);
                req = j-1;
                break;
            }
            else
            {
                minans.push_back(maxans[j]);
            }
        }
        for(int j = req; j>=0; j--) minans.push_back(maxans[j]);
    }
    else
    {
        minans = maxans;
        reverse(minans.begin(),minans.end());
    }

    for(int i=0; i<m; i++) cout << minans[i] ;
    cout << " " ;
    for(int i=0; i<m; i++) cout << maxans[i] ;
    cout << endl;

}