#include<bits/stdc++.h>
using namespace std;

#define int long long
#define pb push_back
#define all(x) x.begin(), x.end()
#define sz(x) ((int)(x).size())

using ll=long long;
using pii=pair<int, int>;
using vi=vector<int>;

// g++ -O2 test.cpp -o ~/program/bin/index -DLOCAL && ~/program/bin/index
#ifdef LOCAL
    void _print(long long t) { cerr << t; }
    void _print(string t) { cerr << '"' << t << '"'; }
    void _print(char t) { cerr << "'" << t << "'"; }
    template <typename T, typename V>
    void _print(pair<T, V> p) { cerr << "(" << p.first << ", " << p.second << ")"; }
    template <typename T>
    void _print(vector<T> v) {
        cerr << "{ ";
        for (auto a : v) {
            _print(a);
            cerr << " ";
        }
        cerr << "}";
    }
    #define debug(x) cerr << #x <<" = "; _print(x); cerr << endl;
    #define debug2(x, y) cerr << #x <<"=" << x <<" | "#y <<"=" << y << endl;
#else
    #define debug(x)
    #define debug2(x, y)
#endif

const int MAX=1e5+5;
const int LIM=4e5+20;
const int INF=1e18;

int num[MAX];
int seg[LIM];
int lazy[LIM];
bool push[LIM];

int combine(int a,int b)
{
    return a+b;
}

void propagate(int t,int i,int j)
{
    if(push[t])
    {
        seg[t]=seg[t]+lazy[t]*(j-i+1);
        if(i!=j)
        {
            push[t*2]=true;
            push[t*2+1]=true;
            lazy[t*2]+=lazy[t];
            lazy[t*2+1]+=lazy[t];
        }
        push[t]=false;
        lazy[t]=0;
    }
}

void build(int t,int i,int j)
{
    push[t]=false;
    lazy[t]=0;
    if(i==j)
    {
        seg[t]=num[i];
        return;
    }
    int mid=(i+j)/2;
    build(t*2,i,mid);
    build(t*2+1,mid+1,j);
    seg[t]=combine(seg[2*t],seg[2*t+1]);
}

void update(int t,int i,int j,int l,int r,int x)
{
    propagate(t,i,j);
    if(i>r||j<l)
    {
        return;
    }
    if(l<=i&&j<=r)
    {
        lazy[t]+=x;
        push[t]=true;
        propagate(t,i,j);
        return;
    }
    int mid=(i+j)/2;
    update(t*2,i,mid,l,r,x);
    update(t*2+1,mid+1,j,l,r,x);
    seg[t]=combine(seg[2*t],seg[2*t+1]);
}

int query(int t,int i,int j,int l,int r)
{
    propagate(t,i,j);
    if(i>r||j<l)
    {
        return 0;
    }
    if(l<=i&&j<=r)
    {
        return seg[t];
    }
    int mid=(i+j)/2;
    return query(t*2,i,mid,l,r)+query(t*2+1,mid+1,j,l,r);
}

void solve()
{
    int n,m;
    fill(num,num+MAX,0);
    fill(seg,seg+LIM,0);
    fill(lazy,lazy+LIM,0);
    fill(push,push+LIM,0);
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>num[i];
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
            update(1,1,n,l,r,x);
        }
        else
        {
            int l,r;
            cin>>l>>r;
            cout<<query(1,1,n,l,r)<<"\n";
        }
    }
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