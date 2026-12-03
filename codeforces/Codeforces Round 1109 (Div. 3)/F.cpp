#include<bits/stdc++.h>
using namespace std;
#define int long long

int n;
vector<vector<int>> road;
vector<int> a;
vector<int> cnt;
vector<int> minnum;
vector<int> maxnum;
bool possible;

void dfs(int u)
{
    if(!possible)
    {
        return;
    }

    if(a[u]>0)
    {
        cnt[u]=1;
        minnum[u]=a[u];
        maxnum[u]=a[u];
        return;
    }

    for(int i=0;i<road[u].size();i++)
    {
        int v=road[u][i];
        dfs(v);
    }

    if(!possible)
    {
        return;
    }

    int tempcnt=0;
    int tempmin=2e18;
    int tempmax=-2e18;

    for(int i=0;i<road[u].size();i++)
    {
        int v=road[u][i];
        tempcnt+=cnt[v];
        
        if(minnum[v]<tempmin)
        {
            tempmin=minnum[v];
        }
        if(maxnum[v]>tempmax)
        {
            tempmax=maxnum[v];
        }
    }

    cnt[u]=tempcnt;
    minnum[u]=tempmin;
    maxnum[u]=tempmax;

    if(tempmax-tempmin+1!=tempcnt)
    {
        possible=false;
        return;
    }

    int m=road[u].size();
    if(m>1)
    {
        int err=0;
        for(int i=0;i<m;i++)
        {
            int curr=road[u][i];
            int next=road[u][(i+1)%m];
            
            if(minnum[curr]>minnum[next])
            {
                err++;
            }
        }
        
        if(err>1)
        {
            possible=false;
            return;
        }
    }
}

void solve()
{
    cin>>n;
    road.assign(n+1, vector<int>());
    a.assign(n+1,0);
    cnt.assign(n+1,0);
    minnum.assign(n+1,0);
    maxnum.assign(n+1,0);
    possible=true;

    for(int i=2;i<=n;i++)
    {
        int p;
        cin>>p;
        road[p].push_back(i);
    }

    for(int i=1;i<=n;i++)
    {
        cin>>a[i];
    }

    dfs(1);

    if(possible)
    {
        cout<<"Yes"<<"\n";
    }
    else
    {
        cout<<"No"<<"\n";
    }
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
    return 0;
}