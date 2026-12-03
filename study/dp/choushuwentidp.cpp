#include<bits/stdc++.h>
using namespace std;
#define int long long

const int INF=1e18;

signed main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n;
    cin>>n;
    vector<int> dp;
    dp.push_back(1);
    int piv2=0,piv3=0,piv5=0;
    while(dp.size()<n)
    {
        int op;
        while(dp[piv2]*2<=dp.back())
        {
            piv2++;
        }
        while(dp[piv3]*3<=dp.back())
        {
            piv3++;
        }
        while(dp[piv5]*5<=dp.back())
        {
            piv5++;
        }
        op=min({dp[piv2]*2,dp[piv3]*3,dp[piv5]*5});
        if(op==dp[piv2]*2)
        {
            dp.push_back(dp[piv2]*2);
            piv2++;
        }
        else if(op==dp[piv3]*3)
        {
            dp.push_back(dp[piv3]*3);
            piv3++;
        }
        else
        {
            dp.push_back(dp[piv5]*5);
            piv5++;
        }
    }
    cout<<dp.back()<<"\n";
}