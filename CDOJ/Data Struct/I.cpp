#include<bits/stdc++.h>
using namespace std;
#define int long long

const int MAX=2e5+10;
const int INF=1e18;

struct book{
    int a,b,c,ans,cnt;
};

int n,k;
int bit1[MAX],bit2[MAX];
vector<book> num,temp;
vector<int> ans;

bool cmp(const book &x,const book &y)
{
    if(x.a!=y.a) return x.a<y.a;
    if(x.b!=y.b) return x.b<y.b;
    return x.c<y.c;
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

void cdq(int l,int r)
{
    if(l>=r)return;
    int mid=(l+r)>>1;
    cdq(l,mid);
    cdq(mid+1,r);

    int i=l,j=mid+1,o=0;
    while(i<=mid&&j<=r)
    {
        if(num[i].b<=num[j].b)
        {
            update(num[i].c,num[i].c,num[i].cnt);
            temp[o++]=num[i++];
        }
        else
        {
            num[j].ans+=query(1,num[j].c);
            temp[o++]=num[j++];
        }
    }
    while(i<=mid)
    {
        update(num[i].c,num[i].c,num[i].cnt);
        temp[o++]=num[i++];
    }
    while(j<=r)
    {
        num[j].ans+=query(1,num[j].c);
        temp[o++]=num[j++];
    }
    for(int t=l;t<=mid;t++)
    {
        update(num[t].c,num[t].c,-num[t].cnt);
    }
    for(int t=0;t<o;t++)
    {
        num[l+t]=temp[t];
    }
}

void solve()
{
    cin>>n>>k;
    num.resize(n+1);
    ans.assign(n+1,0);
    temp.assign(n+1,book());
    for(int i=1;i<=n;i++)
    {
        cin>>num[i].a>>num[i].b>>num[i].c;
    }
    sort(num.begin()+1,num.end(),cmp);
    int m=0;
    for(int i=1;i<=n;i++)
    {
        if(i==1||num[i].a!=num[m].a||num[i].b!=num[m].b||num[i].c!=num[m].c)
        {
            num[++m]=num[i];
            num[m].cnt=1;
            num[m].ans=0;
        }
        else
        {
            num[m].cnt++;
        }
    }
    cdq(1,m);
    vector<int> res(n,0);
    for(int i=1;i<=m;i++)
    {
        res[num[i].ans+num[i].cnt-1]+=num[i].cnt;
    }
    for(int i=0;i<n;i++)
    {
        cout<<res[i]<<"\n";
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