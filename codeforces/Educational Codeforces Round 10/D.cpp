#include<bits/stdc++.h>
using namespace std;
#define int long long

const int MAX=2e6+10;
int bit1[MAX],bit2[MAX];

struct book{
    int first,second,id;
};

bool cmp(const book &a,const book &b)
{
    if(a.second!=b.second)
    return a.second<b.second;
    else
    return a.first<b.first;
}

void U1(int idx,int x)
{
    while(idx<MAX)
    {
        bit1[idx]+=x;
        idx+=(idx&-idx);
    }
}

void U2(int idx,int x)
{
    while(idx<MAX)
    {
        bit2[idx]+=x;
        idx+=(idx&-idx);
    }
}

void update(int u,int v,int w)
{
    U1(u,w);
    U1(v+1,-w);
    U2(u,w*(u-1));
    U2(v+1,-w*v);
}

int Q1(int idx)
{
    int sum=0;
    while(idx>0)
    {
        sum+=bit1[idx];
        idx-=(idx&-idx);
    }
    return sum;
}

int Q2(int idx)
{
    int sum=0;
    while(idx>0)
    {
        sum+=bit2[idx];
        idx-=(idx&-idx);
    }
    return sum;
}

int Q3(int u)
{
    return Q1(u)*u-Q2(u);
}

int query(int u,int v)
{
    if(u<=v)
    return Q3(v)-Q3(u-1);
    else
    return 0;
}

void solve()
{
    int n;
    cin>>n;
    vector<book> num(n);
    vector<int> ans(n,0);
    vector<int> vals;
    for(int i=0;i<n;i++)
    {
        num[i].id=i;
        cin>>num[i].first>>num[i].second;
        vals.push_back(num[i].first);
        vals.push_back(num[i].second);
    }
    sort(vals.begin(),vals.end());
    vals.erase(unique(vals.begin(),vals.end()),vals.end());
    for(int i=0;i<n;i++)
    {
        num[i].first=lower_bound(vals.begin(),vals.end(),num[i].first)-vals.begin()+1;
        num[i].second=lower_bound(vals.begin(),vals.end(),num[i].second)-vals.begin()+1;
    }
    sort(num.begin(),num.end(),cmp);
    for(auto tp:num)
    {
        ans[tp.id]=query(tp.first+1,tp.second-1);
        update(tp.first,tp.first,1);
    }
    for(int i=0;i<n;i++)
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