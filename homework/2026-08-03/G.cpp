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
    int n,q,kind=0;
    cin>>n>>q;
    block.clear();
    block.resize(n);
    cnt.clear();
    cnt.resize(n+1,0);
    num.clear();
    num.resize(n+1);
    query.clear();
    query.resize(q);
    ans.clear();
    ans.resize(q);
    for(int i=1;i<=n;i++)
    {
        cin>>num[i];
    }
    for(int i=0;i<q;i++)
    {
        query[i].id=i;
        cin>>query[i].l>>query[i].r;
        block[i]=query[i].l/sqrt(n);
    }
    sort(query.begin(),query.end(),cmp);
    int l=1,r=0;
    for(int i=0;i<q;i++)
    {
        while(r<query[i].r)
        {
            r++;
            cnt[num[r]]++;
            if(cnt[num[r]]==1)kind++;
        }
        while(l>query[i].l)
        {
            l--;
            cnt[num[l]]++;
            if(cnt[num[l]]==1)kind++;
        }
        while(r>query[i].r)
        {
            cnt[num[r]]--;
            if(cnt[num[r]]==0)kind--;
            r--;
        }
        while(l<query[i].l)
        {
            cnt[num[l]]--;
            if(cnt[num[l]]==0)kind--;
            l++;
        }
        if(kind==query[i].r-query[i].l+1)
        ans[query[i].id]=1;
        else 
        ans[query[i].id]=0;
    }
    for(int i=0;i<q;i++)
    {
        if(ans[i]==1)cout<<"Yes"<<"\n";
        else cout<<"No"<<"\n";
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