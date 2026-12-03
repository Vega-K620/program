#include<bits/stdc++.h>
using namespace std;
#define int long long

struct book{
    int l,r,id;
};

vector<int> num;
vector<book> query;
vector<int> block;
vector<int> cnt;
vector<pair<int,int>> ans;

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
    int n,q;
    cin>>n>>q;
    num.clear();
    num.resize(n+1);
    query.clear();
    query.resize(q);
    block.clear();
    block.resize(q);
    cnt.clear();
    cnt.resize(n+1,0);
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
    int temp=0;
    int l=1,r=0;
    for(int i=0;i<q;i++)
    {
        while(r<query[i].r)
        {
            r++;
            temp+=cnt[num[r]];
            cnt[num[r]]++;
        }
        while(l>query[i].l)
        {
            l--;
            temp+=cnt[num[l]];
            cnt[num[l]]++;
        }
        while(r>query[i].r)
        {
            cnt[num[r]]--;
            temp-=cnt[num[r]];
            r--;
        }
        while(l<query[i].l)
        {
            cnt[num[l]]--;
            temp-=cnt[num[l]];
            l++;
        }
        if(temp==0)
        {
            ans[query[i].id].first=0;
            ans[query[i].id].second=1;
        }
        else
        {
            int len=query[i].r-query[i].l+1;
            int temp2=len*(len-1)/2;
            int gcdnum=gcd(temp,temp2);
            ans[query[i].id].first=temp/gcdnum;
            ans[query[i].id].second=temp2/gcdnum;
        }
    }
    for(int i=0;i<q;i++)
    {
        cout<<ans[i].first<<'/'<<ans[i].second<<"\n";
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