#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n;
        cin >> n;
        int odd = 0, even = 0;
        for(int i=0; i<n; i++)
        {
            int x;
            cin >> x;
            if (x%2!=0) odd++;
            else even++;
        }
        if ((even%2==0) && (odd%2==0)) cout << "Moggity" << endl;
        else if ((even%2!=0) && (odd%2==0)) cout << "Moggity" << endl;
        else if ((even%2==0) && (odd%2!=0))
        {
            if (n==1)
            {
                cout << "Moggity" << endl;
                continue;
            }
            if (even==0)
            {
                if (n>3) 
                {
                    cout << "Moggity" << endl;
                }
                else
                {
                    cout << "Larpity" << endl;
                }
            }
            else
            {
                cout << "Moggity" << endl;
            }
        }
        else if ((even%2!=0) && (odd%2!=0) && (n>2)) cout << "Moggity" << endl;
        else cout << "Larpity" << endl;
    }
}