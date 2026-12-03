#include<bits/stdc++.h>
using namespace std;

const long long INF=4e18;

struct Edge{
    int to;
    long long w;
};

int n;
vector<Edge> g[3005];


// ---------- 2SAT ----------
vector<int> satg[2005], rsg[2005];

int id(int x,bool v){
    // x:0-based
    // v=1表示true
    return x*2+v;
}

void add_clause(int a,bool va,int b,bool vb)
{
    int x=id(a,va);
    int y=id(b,vb);

    satg[x^1].push_back(y);
    satg[y^1].push_back(x);
}

vector<int> dfn,low,stk,ins,comp;
int idx,cc;

void tarjan(int u)
{
    dfn[u]=low[u]=++idx;
    stk.push_back(u);
    ins[u]=1;

    for(int v:satg[u])
    {
        if(!dfn[v])
        {
            tarjan(v);
            low[u]=min(low[u],low[v]);
        }
        else if(ins[v])
            low[u]=min(low[u],dfn[v]);
    }

    if(low[u]==dfn[u])
    {
        while(1)
        {
            int x=stk.back();
            stk.pop_back();
            ins[x]=0;
            comp[x]=cc;
            if(x==u)break;
        }
        cc++;
    }
}


// ---------- difference constraint ----------
bool spfa(int N, vector<long long>& dis)
{
    vector<int> cnt(N),inq(N);
    queue<int> q;

    for(int i=0;i<N;i++)
    {
        dis[i]=0;
        q.push(i);
        inq[i]=1;
    }

    while(!q.empty())
    {
        int u=q.front();
        q.pop();
        inq[u]=0;

        for(auto [v,w]:g[u])
        {
            if(dis[v]>dis[u]+w)
            {
                dis[v]=dis[u]+w;
                if(!inq[v])
                {
                    q.push(v);
                    inq[v]=1;
                    if(++cnt[v]>N)
                        return false;
                }
            }
        }
    }
    return true;
}