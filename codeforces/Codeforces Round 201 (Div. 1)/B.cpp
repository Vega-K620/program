#include<bits/stdc++.h>
using namespace std;
#define int long long

const int INF=1e18;

struct book{
    int x,y,z;
};

void solve()
{
    string str1,str2,str3;
    cin>>str1>>str2>>str3;
    int n,m;
    n=str1.size();
    m=str2.size();
    str1=" "+str1;
    str2=" "+str2;
    vector<int> next(str3.size());
    int k=0;
    for(int i=1;i<(int)str3.size();i++)
    {
        while(k>0&&str3[i]!=str3[k])
        {
            k=next[k-1];
        }
        if(str3[i]==str3[k])k++;
        next[i]=k;
    }
    vector<vector<vector<int>>> dp(n+1,vector<vector<int>>(m+1,vector<int>(str3.size(),-INF)));
    vector<vector<vector<book>>> befor(n+1,vector<vector<book>>(m+1,vector<book>(str3.size())));
    dp[0][0][0]=0;
    for(int i=1;i<=n;i++)
    {
        dp[i][0][0]=0;
    }
    for(int i=1;i<=m;i++)
    {
        dp[0][i][0]=0;
    }
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=m;j++)
        {
            for(int p=0;p<(int)str3.size();p++)
            {
                if(dp[i-1][j][p]>=dp[i][j-1][p])
                {
                    dp[i][j][p]=dp[i-1][j][p];
                    befor[i][j][p]={i-1,j,p};
                }
                else
                {
                    dp[i][j][p]=dp[i][j-1][p];
                    befor[i][j][p]={i,j-1,p};
                }
            }
            if(str1[i]==str2[j])
            {
                for(int p=0;p<(int)str3.size();p++)
                {
                    if(dp[i-1][j-1][p]<0)continue;
                    int np=p;
                    while(np>0&&str1[i]!=str3[np])np=next[np-1];
                    if(str1[i]==str3[np])np++;
                    if(np==(int)str3.size())continue;
                    else
                    {
                        if(dp[i-1][j-1][p]+1>dp[i][j][np])
                        {
                            dp[i][j][np]=dp[i-1][j-1][p]+1;
                            befor[i][j][np]={i-1,j-1,p};
                        }
                    }
                }
            }
        }
    }
    int ans=0;
    book check;
    for(int i=0;i<(int)str3.size();i++)
    {
        if(dp[n][m][i]>ans)
        {
            ans=dp[n][m][i];
            check={n,m,i};
        }
    }
    if(ans==0)
    {
        cout<<0<<"\n";
        return;
    }
    string str="";
    while(check.x>=1&&check.y>=1)
    {
        book pre=befor[check.x][check.y][check.z];
        if(pre.x==check.x-1&&pre.y==check.y-1)
        {
            str.push_back(str1[check.x]);
        }
        check=befor[check.x][check.y][check.z];
    }
    reverse(str.begin(),str.end());
    cout<<str<<"\n";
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