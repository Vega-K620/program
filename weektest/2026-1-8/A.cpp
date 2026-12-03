#include<bits/stdc++.h>
#define ll __int64;
using namespace std;
int mt[105][105];
int dp[105][105];
void clb(int x,int y)
{

    dp[0][0]=mt[0][0];
    
    for(int i=1;i<y;i++)
    dp[0][i]=dp[0][i-1]+mt[0][i];
    
    for(int i=1;i<x;i++)
    dp[i][0]=dp[i-1][0]+mt[i][0];
    
    for(int i=1;i<x;i++)
    for(int j=1;j<y;j++)
    dp[i][j]=max(dp[i-1][j] + mt[i][j] , dp[i][j-1] + mt[i][j]);
    cout<<dp[x-1][y-1]<<"\n";
}

int main()
{
    ios::sync_with_stdio(0);cin.tie(NULL);
    int t;cin>>t;
    for(int i=0;i<100;i++)
    for(int j=0;j<100;j++)
    dp[i][j]=0;
    
    for(int i=0;i<t;i++)
    {
        int x,y;
        cin>>x>>y;
        //从下往上从左往右存
        for(int j=x-1;j>=0;j--)
        for(int k=0;k<y;k++)
        cin>>mt[j][k];
        clb(x,y);
    }

    return 0;
}