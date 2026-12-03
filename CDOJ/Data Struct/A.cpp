#include<bits/stdc++.h>
using namespace std;
#define int long long

struct book{
    int x,y,r;
};

vector<int> father;

int find(int a)
{
    if(father[a]!=a)
    {
        return father[a]=find(father[a]);
    }
    return a;
}

void unite(int a,int b)
{
    int roota=find(a),rootb=find(b);
    if(roota!=rootb)
    {
        father[rootb]=roota;
    }
}

void solve()
{
    int n,y1,y2;
    cin>>n>>y1>>y2;
    father.assign(n+2,0);
    for(int i=0;i<=n+1;i++)
    {
        father[i]=i;
    }
    vector<book> cyc(n+1);
    for(int i=1;i<=n;i++)
    {
        cin>>cyc[i].x>>cyc[i].y>>cyc[i].r;
    }
    for(int i=1;i<=n;i++)
    {
        if(cyc[i].y-cyc[i].r<=y1)
        {
            //cout<<"down"<<i<<"\n";
            unite(0,i);
        }
        if(cyc[i].y+cyc[i].r>=y2)
        {
            //cout<<"up"<<i<<"\n";
            unite(i,n+1);
        }
    }
    for(int i=1;i<=n;i++)
    {
        for(int j=i+1;j<=n;j++)
        {
            if(abs(cyc[i].x-cyc[j].x)*abs(cyc[i].x-cyc[j].x)+
               abs(cyc[i].y-cyc[j].y)*abs(cyc[i].y-cyc[j].y)<=(cyc[i].r+cyc[j].r)*(cyc[i].r+cyc[j].r))
            {
                unite(i,j);
                //cout<<i<<" "<<j<<"\n";
            }
        }
    }
    //cout<<find(0)<<" "<<find(1)<<" "<<find(3)<<"\n";
    //cout<<find(n+1)<<" "<<find(4)<<"\n";
    if(find(0)==find(n+1))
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
    //cin>>t;
    while(t--)
    {
        solve();
    }
}