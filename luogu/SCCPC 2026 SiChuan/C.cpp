#include <bits/stdc++.h>
using namespace std;

bool counters(int X,int Y,const vector<vector<int>>& kezhi)
{
    return binary_search(kezhi[Y].begin(),kezhi[Y].end(),X);
}

int main()
{
    cin.tie(nullptr)->sync_with_stdio(false);
    int n,m,k;
    cin>>n>>m>>k;
    vector<vector<int>> kezhi(n+1);
    for(int i=1;i<=n;i++)
    {
        int len;
        cin>>len;
        kezhi[i].resize(len);
        for(int j=0;j<len;j++)
        {
            cin>>kezhi[i][j];
        }
        sort(kezhi[i].begin(),kezhi[i].end());
    }
    vector<int> a(m+1);
    for(int i=1;i<=m;i++)
    {
        cin>>a[i];
    }
    int ans=0;
    int i=1;
    while(i<=m)
    {
        int max_reach=i;
        for(int A:kezhi[a[i]])
        {
            int curr=i;
            while(curr<=m)
            {
                if(counters(A,a[curr],kezhi))
                {
                    curr++;
                }
                else if(counters(a[curr],A,kezhi))
                {
                    break;
                }
                else
                {
                    curr++;
                    break;
                }
            }
            max_reach=max(max_reach,curr-1);
        }
        ans++;
        i=max_reach+1;
    }
    cout<<ans<<"\n";
    return 0;
}
// #include <bits/stdc++.h>
// using namespace std;
// #define int long long

// const int INF=1e18;

// void solve()
// {
//     int n,m,k;
//     cin>>n>>m>>k;

//     vector<vector<int>> kezhi(n+1);
//     for(int i=1;i<=n;i++)
//     {
//         int len;
//         cin>>len;
//         kezhi[i].resize(len);
//         for(int j=0;j<len;j++)
//         {
//             cin>>kezhi[i][j];
//         }
//         sort(kezhi[i].begin(), kezhi[i].end());
//     }
//     vector<int> shunxu(m+1);
//     for(int i=1;i<=m;i++)
//     {
//         cin>>shunxu[i];
//     }
//     vector<int> dp(m+1,INF);
//     dp[0]=0;
//     vector<int> min_cost(n+1,INF);
//     vector<int> active_sprites;
//     for(int i=1; i<=m;i++)
//     {
//         int ai=shunxu[i];
//         dp[i]=dp[i-1]+1;

//         for(int X:active_sprites)
//         {
//             bool X_counters_ai=binary_search(kezhi[ai].begin(),kezhi[ai].end(),X);
//             bool ai_counters_X=binary_search(kezhi[X].begin(),kezhi[X].end(),ai);
//             if(X_counters_ai||(!X_counters_ai&&!ai_counters_X))
//             {
//                 dp[i]=min(dp[i],min_cost[X]+1);
//             }
//         }
//         vector<pair<int,int>> old_active;
//         for(int X:active_sprites)
//         {
//             old_active.push_back({X, min_cost[X]});
//             min_cost[X]=INF;
//         }
//         vector<int> next_active;
//         for(int X:kezhi[ai])
//         {
//             int prev_cost=INF;
//             for(auto& p:old_active)
//             {
//                 if(p.first==X)
//                 {
//                     prev_cost=p.second;
//                     break;
//                 }
//             }
//             int best_prev=min(prev_cost,dp[i-1]);
//             if(best_prev<INF)
//             {
//                 min_cost[X] = best_prev;
//                 next_active.push_back(X);
//             }
//         }
//         active_sprites=next_active;
//     }
//     cout<<dp[m]<<"\n";
// }
// signed main()
// {
//     cin.tie(NULL)->sync_with_stdio(false);
//     int t=1;
//     while(t--)
//     {
//         solve();
//     }
//     return 0;
// }