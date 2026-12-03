#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    string s;
    cin>>s;
    int cnt4=0;
    int dp0=0;
    int dp1=0;

    for(char c:s)
    {
        if(c=='4')
        {
            cnt4++;
        }
        else if (c=='2')
        {
            dp1=dp1+1;
        }
        else
        {
            dp1=min(dp0, dp1);
            dp0=dp0+1;
        }
    }
    cout<<cnt4+min(dp0,dp1)<<"\n";
}

signed main()
{
    cin.tie(nullptr)->sync_with_stdio(false);
    int t;
    //t=1;
    cin>>t;
    while(t--)
    {
        solve();
    }
}
//4 12 32