#include<bits/stdc++.h>
using namespace std;
#define int long long

int n;
vector<int> father;

struct book{
    int x,y,z,id;
};

struct edge{
    int u,v,w;
};

bool cmp4(edge a,edge b)
{
    return a.w<b.w;
}

bool cmp1(book a,book b)
{
    return a.x<b.x;
}

bool cmp2(book a,book b)
{
    return a.y<b.y;
}

bool cmp3(book a,book b)
{
    return a.z<b.z;
}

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
    if(father[son]==son) return son;
    return father[son]=find(father[son]);
}

bool unione(int a,int b)
{
    int roota=find(a);
    int rootb=find(b);
    if(roota!=rootb)
    {
        father[roota]=rootb;
        return true;
    }
    return false;
}

void solve()
{
    cin>>n;
    vector<book> point(n);
    reset();
    
    for(int i=0;i<n;i++)
    {
        int a,b,c;
        cin>>a>>b>>c;
        point[i]={a,b,c,i};
    }

    vector<edge> edges;
    sort(point.begin(),point.end(),cmp1);
    for(int i=0;i<n-1;i++)
    {
        edges.push_back({point[i].id,point[i+1].id,abs(point[i].x-point[i+1].x)});
    }

    sort(point.begin(),point.end(),cmp2);
    for(int i=0;i<n-1;i++)
    {
        edges.push_back({point[i].id,point[i+1].id,abs(point[i].y-point[i+1].y)});
    }

    sort(point.begin(), point.end(),cmp3);
    for(int i=0;i<n-1;i++)
    {
        edges.push_back({point[i].id,point[i+1].id,abs(point[i].z-point[i+1].z)});
    }

    sort(edges.begin(),edges.end(),cmp4);

    int sum=0;
    int cnt=0;
    for(int i=0;i<edges.size();i++)
    {
        if(unione(edges[i].u,edges[i].v))
        {
            sum+=edges[i].w;
            cnt++;
            if(cnt==n-1)break;
        }
    }

    cout<<sum<<"\n";
}

signed main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int t = 1;
    //cin>>t;
    while(t--)
    {
        solve();
    }
    return 0;
}