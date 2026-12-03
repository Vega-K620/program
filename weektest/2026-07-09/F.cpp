#include<bits/stdc++.h>
using namespace std;
//#define int long long

const int INF=1e18;

int n,m,k,ans=INF;
vector<int> name;
vector<vector<pair<int,int>>> road;

struct cmp{
    bool operator()(const pair<pair<int,int>,pair<pair<int,int>,pair<bitset<105>,bitset<15>>>> &a,const pair<pair<int,int>,pair<pair<int,int>,pair<bitset<105>,bitset<15>>>> &b)
    {
        return a.first.second>b.first.second;
    }
};

void solve()
{
    cin>>n>>m>>k;
    road.clear();
    name.clear();
    name.resize(n+1);
    road.resize(n+1);
    
    for(int i=1;i<=n;i++)
    {
        cin>>name[i];
    }
    
    for(int i=1;i<=m;i++)
    {
        int a,b,c;
        cin>>a>>b>>c;
        road[a].push_back({b,c});
    }

    priority_queue<pair<pair<int,int>,pair<pair<int,int>,pair<bitset<105>,bitset<15>>>>,vector<pair<pair<int,int>,pair<pair<int,int>,pair<bitset<105>,bitset<15>>>>>,cmp> pque;
    
    for(int i=1;i<=n;i++)
    {
        bitset<105> init_vis;
        bitset<15> init_clr;
        init_vis[i]=true;
        init_clr[name[i]]=true;
        pque.push({{i,0},{{0,1},{init_vis,init_clr}}});
    }

    while(!pque.empty())
    {
        pair<pair<int,int>,pair<pair<int,int>,pair<bitset<105>,bitset<15>>>> temp=pque.top();
        pque.pop();
        
        if(temp.second.first.second==k)
        {
            ans=min(ans,temp.first.second);
            break;
        }
        
        for(auto i:road[temp.first.first])
        {
            if(!temp.second.second.first[i.first]&&!temp.second.second.second[name[i.first]])
            {
                bitset<105> next_vis=temp.second.second.first;
                bitset<15> next_clr=temp.second.second.second;
                
                next_vis[i.first]=true;
                next_clr[name[i.first]]=true;
                int next_cnt=temp.second.first.second+1;
                
                pque.push({{i.first,temp.first.second+i.second},{{0,next_cnt},{next_vis,next_clr}}});
            }
        }
    }
    
    if(ans!=INF)
    cout<<ans<<"\n";
    else
    cout<<"Despair!"<<"\n";
}

signed main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int t=1;
    while(t--)
    {
        solve();
    }
    return 0;
}