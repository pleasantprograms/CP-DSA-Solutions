#include <bits/stdc++.h>
using namespace std;
using ll = long long;
ll m = 998244353;
int main()
{
    ll t;
    cin >> t;
    while(t--)
    {
        ll n;
        cin >> n;
        vector<ll> p(n);
        for(ll i=0; i<n; i++)
        {
            cin >> p[i];
        }
        stack<ll> st;
        vector<ll> nge(n);
        vector<ll> ans(n);
        for(ll i=n-1; i>=0; i--)
        {
            if(st.empty() || p[i]<p[st.top()]) 
            {
                if(st.empty()) nge[i] = -1;
                else nge[i] = st.top();
            }
            else
            {
                while(!st.empty())
                {
                    if(p[st.top()]<=p[i]) st.pop();
                    else break;
                }
                if(st.empty()) nge[i] = -1;
                else nge[i] = st.top();
            }
            st.push(i);
        }
        for(ll i=n-1; i>=0; i--)
        {
            if(nge[i] == -1) ans[i] = 1;
            else ans[i] = 1+ans[nge[i]];
        }

        ll final = 1;
        for(ll i=0; i<n; i++) final = (final * (ans[i]%m))%m;
        cout << final << endl;
    }
}