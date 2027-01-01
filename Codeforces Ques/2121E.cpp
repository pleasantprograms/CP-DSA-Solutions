#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int l, r;
        cin >> l >> r;
        vector<int> lvec;
        vector<int> rvec;
        while(l!=0)
        {
            lvec.push_back(l%10);
            l/=10;
        }
        while(r!=0)
        {
            rvec.push_back(r%10);
            r/=10;
        }

        int n = lvec.size();
        int cnt = 0;
        bool diff1 = false;
        bool diffm = false;
        for(int i=n-1; i>=0; i--)
        {
            if(lvec[i]==rvec[i] && !diff1 && !diffm)
            {
                cnt+=2;
            }
            else
            {
                if(lvec[i]==9 && rvec[i]==0 && !diffm)
                {
                    cnt++;
                    diff1 = true;
                }
                else if(abs(lvec[i]-rvec[i])==1 && !diffm && !diff1)
                {
                    cnt++;
                    diff1 = true;
                }
                else diffm = true; 
            }
        }
        cout << cnt << endl;
    }
}