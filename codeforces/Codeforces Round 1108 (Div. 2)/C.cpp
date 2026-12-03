#include<bits/stdc++.h>
using namespace std;
#define int long long

const int MOD=1e9+7;

int power(int base,int exp)
{
    int res=1;
    base%=MOD;
    while(exp>0)
    {
        if(exp%2==1)
        res=(res*base)%MOD;
        
        base=(base*base)%MOD;
        exp/=2;
    }
    return res;
}

void solve()
{
    int n;
    cin>>n;
    vector<int> a(n);
    int c=0;
    
    for(int i=0;i<n;i++)
    {
        cin>>a[i];
        if(a[i]==-1)
        {
            c++;
        }
    }
    
    vector<pair<int,int>> cntnum;
    for(int i=c;i<n;i++)
    {
        if(cntnum.empty()||cntnum.back().first!=a[i])
        {
            cntnum.push_back({a[i],1});
        }
        else
        {
            cntnum.back().second++;
        }
    }
    
    int total_even=1;
    for(auto const& p:cntnum)
    {
        int cnt=p.second;
        total_even=(total_even*power(2,cnt-1))%MOD;
    }
    
    int P=0;
    for(int i=0;i+1<cntnum.size();i++)
    {
        if(cntnum[i].first+1==cntnum[i+1].first)
        {
            P++;
        }
    }
    
    int ans=0;
    if(c==0)
    {
        ans=total_even;
    }
    else
    {
        int ways_minus1=power(2,c-1);
        ans=ways_minus1*total_even%MOD*(1+P)%MOD;
    }
    
    cout<<ans<<"\n";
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