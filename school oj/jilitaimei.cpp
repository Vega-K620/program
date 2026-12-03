#include <bits/stdc++.h>
using namespace std;

const int MAXN=200005;
const int INF=1e9;

int parent_node[MAXN];
int sz[MAXN];

int head[MAXN];
int to_edge[MAXN];
int nxt_edge[MAXN];
int edge_cnt;

int dist[MAXN];
int q[MAXN];

int find_set(int son)
{
    int root=son;
    while(root!=parent_node[root])
    {
        root=parent_node[root];
    }
    int curr=son;
    while(curr!=root)
    {
        int nxt=parent_node[curr];
        parent_node[curr]=root;
        curr=nxt;
    }
    return root;
}

void union_set(int a,int b)
{
    int roota=find_set(a);
    int rootb=find_set(b);
    if(roota!=rootb)
    {
        if(sz[roota]<sz[rootb])
        {
            swap(roota, rootb);
        }
        parent_node[rootb]=roota;
        sz[roota]+=sz[rootb];
    }
}

void add_edge(int u,int v)
{
    to_edge[++edge_cnt]=v;
    nxt_edge[edge_cnt]=head[u];
    head[u]=edge_cnt;
}

void solve()
{
    int n,s,m;
    cin>>n>>s>>m;

    edge_cnt=0;
    for(int i=1;i<=n;i++)
    {
        parent_node[i]=i;
        sz[i]=1;
        head[i]=-1;
        dist[i]=INF;
    }

    for(int i=0;i<m;i++)
    {
        int u,v;
        cin>>u>>v;
        union_set(u,v);
    }

    for(int i=1;i<=n;i++)
    {
        int k;
        cin>>k;
        int root_u=find_set(i);
        for(int j=0;j<k;j++)
        {
            int to_node;
            cin>>to_node;
            int root_v=find_set(to_node);
            if(root_u!=root_v)
            {
                add_edge(root_u,root_v);
            }
        }
    }

    int q_head=0,q_tail=0;
    int root_s=find_set(s);

    dist[root_s]=0;
    q[q_tail++]=root_s;

    while(q_head<q_tail)
    {
        int u=q[q_head++];

        for(int e=head[u];e!=-1;e=nxt_edge[e])
        {
            int v=to_edge[e];
            if (dist[u]+1<dist[v])
            {
                dist[v]=dist[u]+1;
                q[q_tail++]=v;
            }
        }
    }

    for(int i=1;i<=n;i++)
    {
        int root_i=find_set(i);
        if(dist[root_i]==INF)
        {
            cout<<-1;
        }
        else
        {
            cout<<dist[root_i];
        }
        cout<<(i==n?"":" ");
    }
    cout<<"\n";
}

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int t;
    cin>>t;
    while(t--)
    {
        solve();
    }
}