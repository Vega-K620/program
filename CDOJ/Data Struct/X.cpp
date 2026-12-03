#include<bits/stdc++.h>
using namespace std;
#define int long long

const int MAX=2e6+10;
const int INF=1e18;
int bit1[MAX],bit2[MAX];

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

int Q3(long long u)
{
    return Q1(u)*u-Q2(u);
}

int query(int u,int v)
{
    if(u>v)return 0;
    return Q3(v)-Q3(u-1);
}

bool cmp(const pair<int,int> &a,const pair<int,int> &b)
{
    if(a.second!=b.second)
    return a.second<b.second;
    else
    return a.first<b.first;
}

void solve()
{
    int n;
    cin>>n;
    vector<int> num(n+1),ans(n+1,INF);
    vector<pair<int,int>> temp(n+1);
    for(int i=1;i<=n;i++)
    {
        cin>>num[i];
        temp[i]={i,(num[i]-i+n)%n};
    }
    vector<pair<int,int>> check;
    for(int i=1;i<=n;i++)
    {
        check.push_back({i,temp[i].second+i});
    }
    for(int i=1;i<=n;i++)
    {
        if(temp[i].second+i+n<=2*n)
        {
            check.push_back({i+n,temp[i].second+i+n});
        }
    }
    sort(check.begin(),check.end(),cmp);
    for(pair<int,int> tp:check)
    {
        if(tp.second>2*n)break;
        if(tp.first<=n)
        {
            ans[num[tp.first]]=min(ans[num[tp.first]],temp[tp.first].second-query(tp.first+1,tp.second-1));
            update(tp.first,tp.first,1);
        }
        else
        {
            ans[num[tp.first-n]]=min(ans[num[tp.first-n]],temp[tp.first-n].second-query(tp.first+1,tp.second-1));
            update(tp.first,tp.first,1);
        }
    }
    for(int i=1;i<=n;i++)
    {
        cout<<ans[i]<<" ";
    }
    cout<<"\n";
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