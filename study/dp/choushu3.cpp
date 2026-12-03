#include<bits/stdc++.h>
using namespace std;
#define int long long

signed main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n,a,b,c;
    cin>>n>>a>>b>>c;
    vector<int> dp;
    dp.push_back(1);
    int piv1=0,piv2=0,piv3=0;
    while(dp.size()<=n)
    {
        while(dp[piv1]*a<=dp.back())
        {
            piv1++;
        }
        while(dp[piv2]*b<=dp.back())
        {
            piv2++;
        }
        while(dp[piv3]*c<=dp.back())
        {
            piv3++;
        }
        int op=min({dp[piv1]*a,dp[piv2]*b,dp[piv3]*c});
        dp.push_back(op);
    }
    for(int i=0;i<dp.size();i++)
    {
        cout<<dp[i]<<" ";
    }
    cout<<"\n";
    cout<<dp.back()<<"\n";
}