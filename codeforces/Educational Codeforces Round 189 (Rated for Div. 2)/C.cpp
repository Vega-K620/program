#include<bits/stdc++.h>
using namespace std;
using ll=long long;

void solve()
{
    ll n;
    cin>>n;
    string str1,str2;
    cin>>str1>>str2;
    vector<int> dp(n+1,1e9);
    dp[0]=0;
    for(int i=1;i<=n;i++)
    {
        int costV=(str1[i-1]==str2[i-1]?0:1);
        dp[i]=min(dp[i],dp[i-1]+costV);
        if(i>=2)
        {
            int costH=(str1[i-2]==str1[i-1]?0:1)+(str2[i-2]==str2[i-1]?0:1);
            dp[i]=min(dp[i],dp[i-2]+costH);
        }
    }
    cout<<dp[n]<<"\n";
}

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int t;
    cin>>t;
    while(t--)
    {
        solve();
    }
    return 0;
}