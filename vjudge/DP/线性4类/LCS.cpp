#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int n,m;
    cin>>n>>m;
    string str1,str2;
    cin>>str1>>str2;
    str1=" "+str1;
    str2=" "+str2;
    vector<vector<int>> dp(n+1,vector<int>(m+1,0)),befor(n+1,vector<int>(m+1,-1));
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=m;j++)
        {
            if(str1[i]==str2[j])
            {
                dp[i][j]=dp[i-1][j-1]+1;
                befor[i][j]=3;
            }
            else
            {
                if(dp[i-1][j]>=dp[i][j-1])
                {
                    dp[i][j]=dp[i-1][j];
                    befor[i][j]=1;
                }
                else
                {
                    dp[i][j]=dp[i][j-1];
                    befor[i][j]=2;
                }
            }
        }
    }
    // cout<<"  ";
    // for(int i=1;i<=m;i++)
    // {
    //     cout<<str2[i]<<" ";
    // }
    // cout<<"\n";
    // for(int i=1;i<=n;i++)
    // {
    //     cout<<str1[i]<<" ";
    //     for(int j=1;j<=m;j++)
    //     {
    //         //cout<<dp[i][j]<<" ";
    //         cout<<befor[i][j]<<" ";
    //     }
    //     cout<<"\n";
    // }
    cout<<dp[n][m]<<"\n";
    vector<char> ans;
    int l=n,r=m;
    while(l>=1&&r>=1)
    {
        cout<<l<<" "<<r<<"\n";
        if(str1[l]==str2[r])
        ans.push_back(str1[l]);
        if(befor[l][r]==3)
        {
            l--;
            r--;
        }
        else if(befor[l][r]==1)
        {
            l--;
        }
        else
        {
            r--;
        }
    }
    reverse(ans.begin(),ans.end());
    for(int i=0;i<dp[n][m];i++)
    {
        cout<<ans[i]<<" ";
    }
    cout<<"\n";
}

signed main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int t=1;
    cin>>t;
    while(t--)
    {
        solve();
    }
}