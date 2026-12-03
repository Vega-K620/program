#include<bits/stdc++.h>
using namespace std;
#define int long long

struct book{
    int id,l,r,block;
};

bool cmp(const book &a,const book &b)
{
    if(a.block==b.block)
    {
        if(a.block%2==0)
        {
            return a.r>b.r;
        }
        else
        {
            return a.r<b.r;
        }
    }
    else
    {
        return a.block<b.block;
    }
}

void solve()
{
    int n,q;
    cin>>n>>q;
    vector<pair<int,int>> num(n);
    vector<book> query(q);
    for(int i=0;i<n;i++)
    {
        cin>>num[i].first>>num[i].second;
    }
    for(int i=0;i<q;i++)
    {
        query[i].id=i;
        cin>>query[i].l>>query[i].r;
        query[i].block=query[i].l/sqrt(n);
    }
    sort(query.begin(),query.end(),cmp);
    vector<pair<int,int>> memo;
    for(int i=0;i<q;i++)
    {
        int l=0;
        int r=0;
        while(l>query[i].l)
        {
            
        }
        while(l<query[i].l)
        {

        }
        while(r>query[i].r)
        {

        }
        while(r<query[i].r)
        {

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