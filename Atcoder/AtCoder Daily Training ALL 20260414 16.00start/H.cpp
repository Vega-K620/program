#include <bits/stdc++.h>
using namespace std;

using ll=long long;
const ll INF=1e18;
int N,M,Q,K;
ll dist[405][405];
struct Bridge {
    int u,v;
    ll t;
};
vector<Bridge> all_bridges;
vector<int> target_indices;
bool used[10];
ll dfs(int u,int count)
{
    if(count==K)
    {
        return dist[u][N];
    }
    ll res=INF;
    for(int i=0;i<K;i++)
    {
        if(!used[i])
        {
            used[i]=true;
            int b_idx=target_indices[i];
            int b_u=all_bridges[b_idx].u;
            int b_v=all_bridges[b_idx].v;
            ll b_t=all_bridges[b_idx].t;

            ll res1=dist[u][b_u]+b_t+dfs(b_v,count+1);
            if(res1<res)
            res=res1;

            ll res2=dist[u][b_v]+b_t+dfs(b_u,count+1);
            if(res2<res)
            res=res2;

            used[i]=false;
        }
    }
    return res;
}

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    cin>>N>>M;

    for(int i=1;i<=N;i++)
    {
        for(int j=1;j<=N;j++)
        {
            if(i==j)
            dist[i][j]=0;
            else
            dist[i][j]=INF;
        }
    }

    for(int i=0;i<M;i++)
    {
        int u,v;
        ll t;
        cin>>u>>v>>t;
        all_bridges.push_back({u,v,t});
        if(t<dist[u][v])
        {
            dist[u][v]=dist[v][u]=t;
        }
    }

    for(int k=1;k<=N;k++)
    {
        for(int i=1;i<=N;i++)
        {
            if(dist[i][k]==INF)
            continue;
            for(int j=1;j<=N;j++)
            {
                if(dist[k][j]<INF)
                {
                    dist[i][j]=min(dist[i][j],dist[i][k]+dist[k][j]);
                }
            }
        }
    }

    cin>>Q;
    while(Q--)
    {
        cin>>K;
        target_indices.resize(K);
        for(int i=0;i<K;i++)
        {
            cin>>target_indices[i];
            target_indices[i]--;
        }

        memset(used,false,sizeof(used));
        cout<<dfs(1,0)<<"\n";
    }

    return 0;
}