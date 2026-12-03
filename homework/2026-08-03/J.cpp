#include<bits/stdc++.h>
using namespace std;
#define int long long

struct book{
    int l,r,id;
};

int n,m;
vector<int> num;
vector<book> query;
vector<int> block;

bool cmp(const book &a,const book &b)
{
    if(block[a.id]!=block[b.id])
    {
        return block[a.id]<block[b.id];
    }
    else
    {
        return a.r<b.r;
    }
}

void solve()
{
    cin>>n>>m;
    num.assign(n+1,0);
    query.assign(m,{0,0});
    block.assign(m,0);
    bool have=false;
    
    for(int i=1;i<=n;i++)
    {
        cin>>num[i];
    }

    vector<int> vals(num.begin()+1, num.end());
    sort(vals.begin(),vals.end());
    vals.erase(unique(vals.begin(),vals.end()),vals.end());

    for(int i=1;i<=n;i++)
    {
        num[i]=lower_bound(vals.begin(),vals.end(),num[i])-vals.begin()+1;
    }

    for(int i=0;i<m;i++)
    {
        cin>>query[i].l>>query[i].r;
        query[i].id=i;
        block[i]=query[i].l/sqrt(n);
    }
    sort(query.begin(),query.end(),cmp);

    vector<int> check(vals.size()+2,0);
    vector<int> fcnt(n+2,0);
    int maxnum=0;

    vector<int> ans(m);
    int l=1,r=0;

    for(int i=0;i<m;i++)
    {
        while(l>query[i].l)
        {
            l--;
            int val=num[l];
            int f=check[val];
            if(f>0)fcnt[f]--;
            f++;
            check[val]=f;
            fcnt[f]++;
            maxnum=max(maxnum,f);
        }
        while(r<query[i].r)
        {
            r++;
            int val=num[r];
            int f=check[val];
            if(f>0)fcnt[f]--;
            f++;
            check[val]=f;
            fcnt[f]++;
            maxnum=max(maxnum,f);
        }
        while(l<query[i].l)
        {
            int val=num[l];
            int f=check[val];
            fcnt[f]--;
            if(f==maxnum&&fcnt[f]==0)maxnum--;
            f--;
            check[val]=f;
            if(f>0)fcnt[f]++;
            maxnum=max(maxnum,f);
            l++;
        }
        while(r>query[i].r)
        {
            int val=num[r];
            int f=check[val];
            fcnt[f]--;
            if(f==maxnum&&fcnt[f]==0)maxnum--;
            f--;
            check[val]=f;
            if(f>0)fcnt[f]++;
            maxnum=max(maxnum,f);
            r--;
        }
        ans[query[i].id]=-maxnum;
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