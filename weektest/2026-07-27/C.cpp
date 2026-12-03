#include<bits/stdc++.h>
using namespace std;
#define int long long

const int MAX=2e5+5;
const int LIM=18;

struct book{
    int id,m,l2,r2;
};

struct Node{
    int val,id;
};

bool cmp1(const Node &a, const Node &b){
    return a.val>b.val;
}

vector<int> inp;
int lg[MAX];
int p2[LIM];
int rmq[LIM][MAX];

void build_rmq()
{
    int n=inp.size();
    for(int i=2;i<=n;i++)
    {
        lg[i]=lg[i/2]+1;
    }
    p2[0]=1;
    for(int i=0;i<n;i++)
    {
        rmq[0][i]=inp[i];
    }
    for(int i=1;i<=lg[n];i++)
    {
        p2[i]=1<<i;
        int x=n-p2[i];
        int y=p2[i-1];
        for(int j=0;j<=x;j++)
        {
            rmq[i][j]=max(rmq[i-1][j],rmq[i-1][j+y]);
        }
    }
}

int query(int i,int j)
{
    if(i>j)return -1;
    int x=lg[j-i+1];
    return max(rmq[x][i],rmq[x][j-p2[x]+1]);
}

vector<int> bit(MAX+5,0);

void update_tree(int i,int v)
{
    while(i<=MAX)
    {
        bit[i]+=v;
        i+=(i&-i);
    }
}

int sum(int i)
{
    int sum=0;
    while(i>0)
    {
        sum+=bit[i];
        i-=(i&-i);
    }
    return sum;
}

int query_tree(int l,int r)
{
    return sum(r)-sum(l-1);
}

bool cmp2(const book &a,const book &b)
{
    return a.m>b.m;
}

void solve()
{
    int n,q;
    cin>>n>>q;
    inp.clear();

    for(int i=1;i<=n;i++)
    {
        bit[i]=0;
    }

    vector<Node> arr(n);
    for(int i=1;i<=n;i++)
    {
        int temp;
        cin>>temp;
        inp.push_back(temp);
        arr[i-1]={temp,i};
    }
    build_rmq();

    vector<book> quer;
    for(int i=0;i<q;i++)
    {
        int l1,r1,l2,r2;
        book temp;
        cin>>l1>>r1>>l2>>r2;
        temp.m=query(l1-1,r1-1);
        temp.id=i;
        temp.l2=l2;
        temp.r2=r2;
        quer.push_back(temp);
    }

    sort(arr.begin(),arr.end(),cmp1);
    sort(quer.begin(),quer.end(),cmp2);

    vector<int> ans(q);
    int idx=0;
    for(int i=0;i<q;i++)
    {
        while(idx<n&&arr[idx].val>quer[i].m)
        {
            update_tree(arr[idx].id, 1);
            idx++;
        }
        ans[quer[i].id]=query_tree(quer[i].l2,quer[i].r2);
    }

    for(int i=0;i<q;i++)
    {
        cout<<ans[i]<<"\n";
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