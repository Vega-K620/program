#include<bits/stdc++.h>
using namespace std;
#define int long long

int n;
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
        //blocks--;
    }
}

bool cmp(book a,book b)
{
    return a.w<b.w;
}

void solve()
{
    int k,sum=0;
    cin>>n>>k;
    reset();
    vector<book> road(k);
    for(int i=0;i<k;i++)
    {
        int a,b,c;
        cin>>a>>b>>c;
        sum+=c;
        road[i]={a,b,c};
    }
    sort(road.begin(),road.end(),cmp);
    int cnt=0;
    int out=0;
    for(int i=0;i<k;i++)
    {
        if(road[i].w!=0&&find(road[i].x)!=find(road[i].y))
        {
            cnt++;
            unione(road[i].x,road[i].y);
            out+=road[i].w;
        }
        if(cnt==n-1)break;
    }
    cout<<sum-out<<"\n";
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