#include<bits/stdc++.h>
using namespace std;
#define int long long

const int MOD=1e9+7;

struct book{
    int l,r,k,id;
};

int n,q,sz;
int anstemp[6]={0};
vector<int> num;
vector<book> query;
vector<int> block;
vector<int> ans;
vector<int> cnt;

bool cmp(const book &a,const book &b)
{
    if(a.l/sz!=b.l/sz)
    {
        return a.l<b.l;
    }
    else
    {
        return ((a.l/sz&1)?(a.r<b.r):(a.r>b.r));
    }
}

void add(int x)
{
    int old_c=cnt[x];
    int new_c=++cnt[x];
    int p_old=1,p_new=1;
    for(int k=1;k<=5;k++)
    {
        p_old=p_old*old_c%MOD;
        p_new=p_new*new_c%MOD;
        anstemp[k]=(anstemp[k]-p_old+p_new)%MOD;
        if(anstemp[k]<0) anstemp[k]+=MOD;
    }
}

void del(int x)
{
    int old_c=cnt[x];
    int new_c=--cnt[x];
    int p_old=1,p_new=1;
    for(int k=1;k<=5;k++)
    {
        p_old=p_old*old_c%MOD;
        p_new=p_new*new_c%MOD;
        anstemp[k]=(anstemp[k]-p_old+p_new)%MOD;
        if(anstemp[k]<0) anstemp[k]+=MOD;
    }
}

void solve()
{
    cin>>n>>q;
    num.assign(n+1,0);
    query.resize(q);
    sz=sqrt(n+1); 
    ans.clear();
    ans.resize(q);
    cnt.assign(100005,0);  
    for(int i=1;i<=n;i++)
    {
        cin>>num[i];
    }
    for(int i=0;i<q;i++)
    {
        query[i].id=i;
        cin>>query[i].l>>query[i].r>>query[i].k;
    }
    sort(query.begin(),query.end(),cmp);
    int l=1,r=0;
    for(int i=0;i<q;i++)
    {
        while(r<query[i].r) add(num[++r]);
        while(l>query[i].l) add(num[--l]);
        while(r>query[i].r) del(num[r--]);
        while(l<query[i].l) del(num[l++]);
        ans[query[i].id]=anstemp[query[i].k];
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
    //cin>>t;
    while(t--)
    {
        solve();
    }
}