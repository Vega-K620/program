#include<bits/stdc++.h>
using namespace std;
#define int long long

int n,m;
vector<int> father;
vector<int> rk;

void reset()
{
    for(int i=1;i<=n;i++)
    {
        father[i]=i;
    }
}

int find(int son)
{
    if(son==father[son])return son;
    return father[son]=find(father[son]);
}

void unione(int a,int b)
{
    int roota=find(a);
    int rootb=find(b);
    if(roota!=rootb)
    {
        if(rk[roota]<rk[rootb])
        {
            father[roota]=rootb;
        }
        else if(rk[roota]>rk[rootb])
        {
            father[rootb]=roota;
        }
        else
        {
            father[rootb]=roota;
            rk[roota]++;
        }
    }
}

void solve()
{
    cin>>n>>m;
    father.resize(n+1);
    rk.resize(n+1);
    reset();
    for(int i=0;i<m;i++)
    {
        int a,b;
        cin>>a>>b;
        unione(a,b);
    }
    int q;
    cin>>q;
    while(q--)
    {
        int a,b;
        cin>>a>>b;
        if(find(a)==find(b))
        {
            cout<<"Yes"<<"\n";
        }
        else
        {
            cout<<"No"<<"\n";
        }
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