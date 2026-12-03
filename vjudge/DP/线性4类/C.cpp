#include<bits/stdc++.h>
using namespace std;
#define int long long

const int MOD=1e9+7;

int check(int num)
{
    vector<int> dp(num,0);
    dp[0]=1;
    dp[1]=2;
    for(int i=2;i<num;i++)
    {
        dp[i]=dp[i-1]+dp[i-2];
        dp[i]%=MOD;
    }
    return dp[num-1]%MOD;
}

void solve()
{
    string str;
    cin>>str;
    //str=" "+str;
    int ans=1;
    // vector<int> dp((int)str.size(),0);
    // for(int i=(int)str.size()-1;i>=0;i--)
    // {
    //     if(str[i]==str[i+1]&&str[i]=='u'||str[i]=='n')
    // }
    // cout<<check(4)<<"\n";
    // return;
    if(str.find('w')!=string::npos||str.find('m')!=string::npos)
    {
        cout<<0<<"\n";
        return;
    }
    int cnt=0;
    for(int i=0;i<(int)str.size();i++)
    {
        if(str[i]=='u')
        {
            cnt++;
            if(i==(int)str.size()-1)
            {
                if(cnt>1)
                ans*=check(cnt);
                ans%=MOD;
                cnt=0;
            }
        }
        else
        {
            if(cnt>1)
            ans*=check(cnt);
            cnt=0;
            ans%=MOD;
        }
    }
    cnt=0;
    for(int i=0;i<(int)str.size();i++)
    {
        if(str[i]=='n')
        {
            cnt++;
            if(i==(int)str.size()-1)
            {
                if(cnt>1)
                ans*=check(cnt);
                cnt=0;
                ans%=MOD;
            }
        }
        else
        {
            if(cnt>1)
            ans*=check(cnt);
            cnt=0;
            ans%=MOD;
        }
    }
    cout<<ans%MOD<<"\n";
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