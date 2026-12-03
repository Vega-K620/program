#include<bits/stdc++.h>
using namespace std;
#define int long long

const int MAX=1e6+5;
const int LIM=4e6+5;
const int INF=1e18;

vector<int> inp(MAX),seg_sum(LIM),seg_max(LIM);
vector<int> mul(LIM,1),add(LIM,0);

void pushup(int t)
{
    seg_sum[t]=seg_sum[t<<1]+seg_sum[t<<1|1];
    seg_max[t]=max(seg_max[t<<1],seg_max[t<<1|1]);
}

void apply(int t,int i,int j,int m,int a)
{
    seg_sum[t]=seg_sum[t]*m+(j-i+1)*a;
    seg_max[t]=seg_max[t]*m+a;
    mul[t]=mul[t]*m;
    add[t]=add[t]*m+a;
}

void pushdown(int t, int i, int j)
{
    if(mul[t]==1&&add[t]==0) return;
    int mid=(i+j)>>1;
    apply(t<<1,i,mid,mul[t],add[t]);
    apply(t<<1|1,mid+1,j,mul[t],add[t]);
    mul[t]=1;
    add[t]=0;
}
void build(int t,int i,int j)
{
    mul[t]=1;
    add[t]=0;
    if(i==j)
    {
        seg_sum[t]=seg_max[t]=inp[i];
        return;
    }
    int mid=(i+j)>>1;
    build(t<<1,i,mid);
    build(t<<1|1,mid+1,j);
    pushup(t);
}

void update(int t,int i,int j,int l,int r,int m,int a)
{
    if(i>r||j<l) return;
    if(l<=i&&j<=r)
    {
        apply(t,i,j,m,a);
        return;
    }
    pushdown(t,i,j);
    int mid=(i+j)>>1;
    update(t<<1,i,mid,l,r,m,a);
    update(t<<1|1,mid+1,j,l,r,m,a);
    pushup(t);
}
int query_sum(int t,int i,int j,int l,int r)
{
    if(i>r||j<l) return 0;
    if(l<=i&&j<=r) return seg_sum[t];
    pushdown(t,i,j);
    int mid=(i+j)>>1;
    return query_sum(t<<1,i,mid,l,r)+query_sum(t<<1|1,mid+1,j,l,r);
}
int query_max(int t,int i,int j,int l,int r)
{
    if(i>r||j<l) return -INF;
    if(l<=i&&j<=r) return seg_max[t];
    pushdown(t,i,j);
    int mid=(i+j)>>1;
    return max(query_max(t<<1,i,mid,l,r),query_max(t<<1|1,mid+1,j,l,r));
}

void solve()
{
    int n,m;
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>inp[i];
    }
    build(1,1,n);
    while(m--)
    {
        int op;
        cin>>op;
        if(op==1)
        {
            int l,r,x;
            cin>>l>>r>>x;
            update(1,1,n,l,r,1,x);
        }
        else if(op==2)
        {
            int l,r,x;
            cin>>l>>r>>x;
            update(1,1,n,l,r,0,x);
        }
        else if(op==3)
        {
            int l,r,x;
            cin>>l>>r>>x;
            update(1,1,n,l,r,x,0);
        }
        else if(op==4)
        {
            int l,r;
            cin>>l>>r;
            cout<<query_sum(1,1,n,l,r)<<"\n";
        }
        else
        {
            int l,r;
            cin>>l>>r;
            cout<<query_max(1,1,n,l,r)<<"\n";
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