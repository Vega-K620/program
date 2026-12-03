#include<bits/stdc++.h>
using namespace std;
#define int long long

int n,blocks;
vector<int> father;

struct book{
    int x,y,w;
};

void reset()
{
    father.resize(n+1);
    for(int i=0;i<=n;i++)
    {
        father[i]=i;
    }
}

int find(int son)
{
    if(father[son]==son)return son;
    return father[son]=find(father[son]);
}

void unione(int a,int b)
{
    int roota=find(a);
    int rootb=find(b);
    if(roota!=rootb)
    {
        father[roota]=father[rootb];
        blocks--;
    }
}

bool cmp(book a,book b)
{
    return a.w<b.w;
}

void solve()
{
    int m;
    cin>>n>>m;
    blocks=n;
    vector<book> road(m);
    for(int i=0;i<m;i++)
    {
        int a,b,c;
        cin>>a>>b>>c;
        road[i]={a,b,c};
    }
    sort(road.begin(),road.end(),cmp);
    int i=0;
    int maxnum=0;
    reset();
    while(blocks!=1)
    {
        unione(road[i].x,road[i].y);
        maxnum=max(maxnum,road[i].w);
        i++;
    }
    cout<<n-1<<" "<<maxnum<<"\n";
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
}