#include<bits/stdc++.h>
using namespace std;
#define int long long

struct book{
    int l,r,id;
};

vector<int> num;
vector<int> block;
vector<book> query;
vector<int> cnt;
vector<int> ans;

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
    ans.clear();
    ans.resize(m);
    cnt.clear();
    cnt.resize(k+1,0);
    num.clear();
    num.resize(n+1);
    block.clear();
    block.resize(m);
    query.clear();
    query.resize(m);
    for(int i=1;i<=n;i++)
    {
        cin>>num[i];
    }
    for(int i=0;i<m;i++)
    {
        query[i].id=i;
        cin>>query[i].l>>query[i].r;
        block[i]=query[i].l/sqrt(n);
    }
    sort(query.begin(),query.end(),cmp);
    int l=1,r=0;
    int anstemp=0;
    for(int i=0;i<m;i++)
    {
        while(r<query[i].r)
        {
            r++;
            anstemp-=cnt[num[r]]*cnt[num[r]];
            cnt[num[r]]++;
            anstemp+=cnt[num[r]]*cnt[num[r]];
        }
        while(l>query[i].l)
        {
            l--;
            anstemp-=cnt[num[l]]*cnt[num[l]];
            cnt[num[l]]++;
            anstemp+=cnt[num[l]]*cnt[num[l]];
        }
        while(r>query[i].r)
        {
            anstemp-=cnt[num[r]]*cnt[num[r]];
            cnt[num[r]]--;
            anstemp+=cnt[num[r]]*cnt[num[r]];
            r--;
        }
        while(l<query[i].l)
        {
            anstemp-=cnt[num[l]]*cnt[num[l]];
            cnt[num[l]]--;
            anstemp+=cnt[num[l]]*cnt[num[l]];
            l++;
        }
        ans[query[i].id]=anstemp;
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