#include<bits/stdc++.h>
using namespace std;
#define int long long

struct book{
    int l,r,id;
};

vector<int> num;
vector<book> query;
vector<int> ans;
vector<int> block;
vector<int> cnt;

bool cmp(const book &a,const book &b)
{
    if(block[a.id]==block[b.id])
    {
        return a.r<b.r;
    }
    else
    {
        return block[a.id]<block[b.id];
    }
}

void solve()
{
    int n,m,k;
    cin>>n>>m>>k;
    block.clear();
    block.resize(n);
    cnt.clear();
    cnt.resize(1LL<<20,0);
    num.clear();
    num.resize(n+1);
    query.clear();
    query.resize(m);
    ans.clear();
    ans.resize(m);
    vector<int> num(n+1);
    num[0]=0;
    for(int i=1;i<=n;i++)
    {
        cin>>num[i];
        num[i]^=num[i-1];
    }
    for(int i=0;i<m;i++)
    {
        query[i].id=i;
        cin>>query[i].l>>query[i].r;
        query[i].l--;
        block[i]=query[i].l/sqrt(n);
    }
    sort(query.begin(),query.end(),cmp);
    int l=1,r=0,sum=0;
    for(int i=0;i<m;i++)
    {
        while(r<query[i].r)
        {
            r++;
            sum+=cnt[num[r]^k];
            cnt[num[r]]++;
        }
        while(l>query[i].l)
        {
            l--;
            sum+=cnt[num[l]^k];
            cnt[num[l]]++;
        }
        while(r>query[i].r)
        {
            cnt[num[r]]--;
            sum-=cnt[num[r]^k];
            r--;
        }
        while(l<query[i].l)
        {
            cnt[num[l]]--;
            sum-=cnt[num[l]^k];
            l++;
        }
        ans[query[i].id]=sum;
    }
    for(int i=0;i<m;i++)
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