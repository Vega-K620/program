// #include<bits/stdc++.h>
// using namespace std;
// #define int long long

// vector<int> dp;

// int dfs(string &str,int i)
// {
//     if(dp[i]!=-1)return dp[i];
//     int ans=0;
//     if(str[i]=='0')
//     {
//         ans=0;
//     }
//     else
//     {
//         ans=dfs(str,i+1);
//         if(i+1<=str.size()-1&&str[i]=='1'||str[i]=='2'&&str[i+1]>='0'&&str[i+1]<='6')
//         {
//             ans+=dfs(str,i+2);
//         }
//     }
//     return dp[i]=ans;
// }

// signed main()
// {
//     cin.tie(NULL)->sync_with_stdio(false);
//     string str;
//     cin>>str;
//     dp.assign(str.size(),-1);
//     dp[str.size()-1]=1;
//     cout<<dfs(str,0)<<"\n";
// }
// #include<bits/stdc++.h>
// using namespace std;
// #define int long long

// vector<int> dp;

// signed main()
// {
//     cin.tie(NULL)->sync_with_stdio(false);
//     string str;
//     cin>>str;
//     dp.assign(str.size()+1,0);
//     dp[str.size()]=1;
//     for(int i=str.size()-1;i>=0;i--)
//     {
//         if(str[i]=='0')
//         {
//             dp[i]=0;
//             continue;
//         }
//         else
//         {
//             dp[i]+=dp[i+1];
//             if(i+1<=str.size()-1&&str[i]=='1'||str[i]=='2'&&str[i+1]>='0'&&str[i+1]<='6')
//             {
//                 dp[i]+=dp[i+2];
//             }
//         }
//     }
//     cout<<dp[0]<<"\n";
// }
#include<bits/stdc++.h>
using namespace std;
#define int long long

vector<int> dp(4);

signed main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    string str;
    cin>>str;
    dp.assign(4,0);
    dp[str.size()%4]=1;
    for(int i=str.size()-1;i>=0;i--)
    {
        dp[i%4]=0;
        if(str[i]=='0')
        {
            dp[i%4]=0;
            continue;
        }
        else
        {
            dp[i%4]+=dp[(i+1)%4];
            if(i+1<=str.size()-1&&str[i]=='1'||str[i]=='2'&&str[i+1]>='0'&&str[i+1]<='6')
            {
                dp[i%4]+=dp[(i+2)%4];
            }
        }
    }
    cout<<dp[0]<<"\n";
}