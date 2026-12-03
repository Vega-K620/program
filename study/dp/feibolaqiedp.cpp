#include<bits/stdc++.h>
using namespace std;
#define int long long
//使用动态规划递归计算斐波那契
//比纯使用递归能少计算很多内容增加运行速度
//下列方法是从上至下的动态规划，而从下至上的动态规划在斐波那契数列中就是使用递推计算
int fib(int n,vector<long long> &dp)
{
    if(dp[n]!=-1)
    {
        return dp[n];
    }
    if(n==0)return dp[0]=0;
    if(n==1)return dp[1]=1;
    return dp[n]=fib(n-1,dp)+fib(n-2,dp);
}
signed main()
{
    int n;cin>>n;
    vector<int> dp(n+1,-1);
    
    int last=fib(n,dp);

    for(int i=0;i<=n;i++)
    {
        cout<<dp[i]<<' ';
    }
    return 0;
}