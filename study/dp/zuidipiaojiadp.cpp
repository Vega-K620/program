// #include<bits/stdc++.h>
// using namespace std;
// #define int long long

// const int INF=1e18;

// int mincost=INF;
// vector<int> memo;
// void dfs(vector<int> &days,int day[],int cost[],int canget,int now,int use)
// {
//     if(now>=days.size())
//     {
//         mincost=min(mincost,use);
//         return;
//     }
//     if(memo[now]<=use)
//     {
//         return;
//     }
//     else
//     {
//         memo[now]=use;
//     }
//     for(int i=0;i<3;i++)
//     {
//         int j=now;
//         while(j<days.size()&&days[now]+day[i]-1>=days[j])
//         {
//             j++;
//         }
//         dfs(days,day,cost,days[now]+day[i]-1,j,use+cost[i]);
//     }
//     return;
// }

// signed main()
// {
//     cin.tie(NULL)->sync_with_stdio(false);
//     int n;
//     cin>>n;
//     memo.assign(n,INF);
//     int cost[3];
//     int day[3]={1,7,30};
//     for(int i=0;i<3;i++)
//     {
//         cin>>cost[i];
//     }
//     vector<int> days(n);
//     for(int i=0;i<n;i++)
//     {
//         cin>>days[i];
//     }
//     dfs(days,day,cost,-1,0,0);
//     cout<<mincost<<"\n";
// }
// #include<bits/stdc++.h>
// using namespace std;
// #define int long long

// const int INF=1e18;

// vector<int> memo;
// vector<int> day(3);

// int dfs(vector<int> &days,vector<int> &costs,int i)
// {
//     if(i>=days.size())return 0;
//     if(memo[i]!=INF) return memo[i];

//     int ans=INF;
//     for(int k=0;k<3;k++)
//     {
//         int j=i;
//         while(j<days.size()&&days[i]+day[k]>days[j])
//         {
//             j++;
//         }
//         ans=min(ans,costs[k]+dfs(days,costs,j));
//     }
//     return memo[i]=ans;
// }

// signed main()
// {
//     cin.tie(NULL)->sync_with_stdio(false);
    
//     int n;
//     cin>>n;
//     memo.assign(n,INF);
//     vector<int> days(n);
//     vector<int> costs(3);
//     day[0]=1;day[1]=7;day[2]=30;
//     for(int i=0;i<3;i++)
//     {
//         cin>>costs[i];
//     }
//     for(int i=0;i<n;i++)
//     {
//         cin>>days[i];
//     }
//     cout<<dfs(days,costs,0)<<"\n";
// }
#include<bits/stdc++.h>
using namespace std;
#define int long long

const int INF=1e18;

signed main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n;
    cin>>n;
    int day[3]={1,7,30};
    vector<int> days(n);
    vector<int> costs(3);
    vector<int> dp(31,INF);
    for(int i=0;i<3;i++)
    {
        cin>>costs[i];
    }
    for(int i=0;i<n;i++)
    {
        cin>>days[i];
    } 
    dp[days.size()%31]=0;
    for(int i=days.size()-1;i>=0;i--)
    {
        dp[i%31]=INF;
        for(int k=0;k<3;k++)
        {
            int j=i;
            while(j<days.size()&&days[i]+day[k]>days[j])
            {
                j++;
            }
            dp[i%31]=min(dp[i%31],costs[k]+dp[j%31]);
        }
    }
    cout<<dp[0]<<"\n";
}