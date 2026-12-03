#include<bits/stdc++.h>
using namespace std;
#define int long long

const int MOD=1e8;

void solve()
{
    int n1,n2,k1,k2;
    cin>>n1>>n2>>k1>>k2;
    vector<vector<vector<int>>> dp(n1+1,vector<vector<int>> (n2+1,vector<int> (2,0)));
    dp[0][0][0]=dp[0][0][1]=1;
    for(int i=0;i<=n1;i++)
    {
        for(int j=0;j<=n2;j++)
        {
            if(i==0&&j==0)continue;
            for(int k=1;k<=min(k1,i);k++)
            {
                dp[i][j][0]+=dp[i-k][j][1];
                dp[i][j][0]%=MOD;
            }   
            for(int k=1;k<=min(k2,j);k++)
            {
                dp[i][j][1]+=dp[i][j-k][0];
                dp[i][j][1]%=MOD;
            }  
        }
    }
    cout<<(dp[n1][n2][0]+dp[n1][n2][1])%MOD<<"\n";
}

signed main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int t=1;
    //cin>>t;
    while(t--)
    {
        solve();
    }
}