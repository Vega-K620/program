#include<bits/stdc++.h>
using namespace std;
#define int long long

const int MOD=998244353;

// vector<int> kmp(string &t, string &p)
// {
//     string s=p+'$'+t;
//     int n=s.length(),l=p.length();
//     vector<int> prefix(n,0);
    
//     int k=0;
//     for(int i=1;i<n;i++)
//     {
//         while(k>0&&s[i]!=s[k])
//         {
//             k=prefix[k-1];
//         }
//         if(s[i]==s[k]) k++;
//         prefix[i]=k;
//     }
    
//     vector<int> pos;
//     for(int i=l;i<n;i++)
//     {
//         if(prefix[i]==l)
//         {
//             pos.push_back(i-2*l); 
//         }
//     }
//     return pos;
// }

void solve()
{
    int n;
    cin>>n;
    string str;
    cin>>str;
    char a,b;
    cin>>a>>b;
    vector<int> dp(4,0);
    for(char ch:str)
    {
        if(ch==b)
        {
            dp[3]=(dp[3]+dp[2])%MOD;
        }
        if(ch==a)
        {
            dp[2]=(dp[2]+dp[1])%MOD;
        }
        if(ch=='0')
        {
            dp[1]=(dp[1]+dp[0])%MOD;
        }
        if(ch==a)
        {
            dp[0]=(dp[0]+1)%MOD;
        }
    }
    cout<<dp[3]<<"\n";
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