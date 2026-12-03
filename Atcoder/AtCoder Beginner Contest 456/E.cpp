#include<bits/stdc++.h>
using namespace std;
using ll=long long;

/**
 1. 状态拆分：每个城市在每一天都是一个独立状态 id。
 2. 初始过滤：只有目的地是假日的移动（或停留）才算作合法的“边”。
 3. 拓扑清洗：利用出度为 0 的点作为源头，像剥洋葱一样删掉所有无法到达环的状态。
 */
void solve()
{
    int N, M;
    cin>>N>>M;

    vector<pair<int,int>> edges(M);
    for(int i=0;i<M;i++)
    {
        cin>>edges[i].first>>edges[i].second;
        edges[i].first--;
        edges[i].second--;
    }

    int W;
    cin>>W;
    vector<string> S(N);
    for(int i=0;i<N;i++) cin>>S[i];

    int total_states=N*W;
    vector<vector<int>> rev_adj(total_states);
    vector<int> out_degree(total_states, 0);

    for(int d=0;d<W;d++)
    {
        int next_d=(d+1)%W;
        
        auto add_valid_edge=[&](int u,int v)
        {
            if(S[v][next_d]=='o')
            {
                int from=u*W+d;
                int to=v*W+next_d;
                rev_adj[to].push_back(from);
                out_degree[from]++;
            }
        };

        for(int u=0;u<N;u++)
        {
            add_valid_edge(u, u);
        }
        for(auto& e:edges)
        {
            add_valid_edge(e.first, e.second);
            add_valid_edge(e.second, e.first);
        }
    }

    queue<int> q;
    vector<bool> is_dead(total_states,false);

    for(int i=0;i<total_states;i++)
    {
        if(out_degree[i]==0)
        {
            q.push(i);
        }
    }

    while(!q.empty())
    {
        int v=q.front();
        q.pop();
        if(is_dead[v]) continue;
        is_dead[v]=true;

        for(int u:rev_adj[v])
        {
            if(is_dead[u]) continue;
            out_degree[u]--;
            if(out_degree[u]==0)
            {
                q.push(u);
            }
        }
    }

    bool can_survive=false;
    for(int i=0;i<N;i++)
    {
        if(S[i][0]=='o'&&!is_dead[i*W+0])
        {
            can_survive=true;
            break;
        }
    }

    cout<<(can_survive?"Yes":"No")<<"\n";
}

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);

    int T;
    cin>>T;
    while(T--)
    {
        solve();
    }
    return 0;
}