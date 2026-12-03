#include<bits/stdc++.h>
using namespace std;
#define int long long

struct Edge
{
    int to, p, q;
};

int n,s,t;
vector<vector<Edge>> adj;
vector<int> sub_dp;
int base_path_cost,extra_cost;

bool dfs(int u,int fa,int p_in,int q_out)
{
    bool is_on_path=(u==t);
    int child_sum=0;

    for(auto &edge:adj[u])
    {
        int v=edge.to;
        if(v==fa) continue;

        bool v_on_path=dfs(v,u,edge.p,edge.q);

        if(v_on_path)
        {
            is_on_path=true;
            base_path_cost+=edge.p;
        }
        else
        {
            if(sub_dp[v]>0)
            {
                child_sum+=sub_dp[v];
            }
        }
    }

    if(u!=fa)
    {
        sub_dp[u]=p_in+q_out+child_sum;
    }

    if(is_on_path)
    {
        extra_cost+=child_sum;
    }

    return is_on_path;
}

void solve()
{
    cin>>n;
    adj.assign(n+1, vector<Edge>());
    sub_dp.assign(n+1, 0);
    base_path_cost = 0;
    extra_cost = 0;

    for(int i=0;i<n-1;i++)
    {
        int u, v, p, q;
        cin>>u>>v>>p>>q;
        adj[u].push_back({v, p, q});
        adj[v].push_back({u, q, p});
    }

    cin>>s>>t;

    dfs(s, s, 0, 0);

    cout<<base_path_cost + extra_cost<<"\n";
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