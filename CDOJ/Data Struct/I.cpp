#include<bits/stdc++.h>
using namespace std;
#define int long long

const int MAX=2e5+10;
const int INF=1e18;
int bit1[MAX],bit2[MAX];

struct book{
    int a,b,c,id;
};

bool cmp(const book &a,const book &b)
{
    return a.a>b.a;
}

void U1(int idx,int w)
{
    while(idx<MAX)
    {
        bit1[idx]+=w;
        idx+=(idx&-idx);
    }
}

void U2(int idx,int w)
{
    while(idx<MAX)
    {
        bit2[idx]+=w;
        idx+=(idx&-idx);
    }
}

void update(int u,int v,int w)
{
    U1(u,w);
    U1(v+1,-w);
    U2(u,w*(u-1));
    U2(v+1,-w*v);
}

int Q1(int idx)
{
    int sum=0;
    while(idx>0)
    {
        sum+=bit1[idx];
        idx-=(idx&-idx);
    }
    return sum;
}

int Q2(int idx)
{
    int sum=0;
    while(idx>0)
    {
        sum+=bit2[idx];
        idx-=(idx&-idx);
    }
    return sum;
}

int Q3(int u)
{
    return Q1(u)*u-Q2(u);
}

int query(int u,int v)
{
    return Q3(v)-Q3(u-1);
}

void solve()
{
    int n,k;
    cin>>n>>k;
    vector<book> num(n+1);
    for(int i=1;i<=n;i++)
    {
        num[i].id=i;
        cin>>num[i].a>>num[i].b>>num[i].c;
    }
    sort(num.begin(),num.end(),cmp);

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
}