#include<bits/stdc++.h>
using namespace std;
#define int long long

const int INF=1e18;

struct book{
    int to,weight;
};

int n,m,x;
vector<vector<book>> road1,road2;

void solve()
{
    cin>>n>>m>>x;
    road1.assign(n+1,vector<book>());
    road2.assign(n+1,vector<book>());

    for(int i=0;i<m;i++)
    {
        int a,b,c;
        cin>>a>>b>>c;
        road1[a].push_back({b,c});
        road2[b].push_back({a,c});
    }

    vector<int> distback(n+1,INF);
    priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> pque;

    distback[x]=0;
    pque.push({0,x});

    while(!pque.empty())
    {
        pair<int,int> temp=pque.top();
        pque.pop();

        if (temp.first>distback[temp.second]) continue;

        for(auto edge:road1[temp.second])
        {
            int v=edge.to;
            int w=edge.weight;
            if(distback[temp.second]+w<distback[v])
            {
                distback[v]=distback[temp.second]+w;
                pque.push({distback[v],v});
            }
        }
    }

    while(!pque.empty())pque.pop();
    vector<int> distgo(n+1,INF);

    distgo[x]=0;
    pque.push({0,x});

    while(!pque.empty())
    {
        pair<int,int> temp=pque.top();
        pque.pop();

        if(temp.first>distgo[temp.second]) continue;

        for(auto edge:road2[temp.second])
        {
            int v=edge.to;
            int w=edge.weight;
            if(distgo[temp.second]+w<distgo[v])
            {
                distgo[v]=distgo[temp.second]+w;
                pque.push({distgo[v],v});
            }
        }
    }

    int ans=0;
    for(int i=1;i<=n;i++)
    {
        ans=max(ans,distgo[i]+distback[i]);
    }

    cout<<ans<<"\n";
}

signed main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int t=1;
    //cin>>t;
    while(t--)
    {
        solve();
    }
    return 0;
}