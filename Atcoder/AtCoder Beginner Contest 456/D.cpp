#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main()
{
    string s;
    cin>>s;
    
    long long dp[3]={0,0,0};
    long long mod=998244353;
    
    for(char c:s)
    {
        int idx=c-'a';
        int other1=(idx+1)%3;
        int other2=(idx+2)%3;
        
        long long current=(dp[other1]+dp[other2]+1)%mod;
        
        dp[idx]=(dp[idx]+current)%mod;
    }
    
    long long ans=(dp[0]+dp[1]+dp[2])%mod;
    cout<<ans<<"\n";
    
    return 0;
}