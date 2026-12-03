#include<bits/stdc++.h>
using namespace std;
#define int long long

const int INF=1e18;

bool cmp(const int &a,const int &b)
{
    return a>b;
}

void solve()
{
    int p,n,k;
    cin>>p>>n>>k;
    vector<int> zhe,jian;
    for(int i=0;i<n;i++)
    {
        int a,b;
        cin>>a>>b;
        if(a==0)
        {
            zhe.push_back(b);
        }
        else
        {
            jian.push_back(b);
        }
    }
    sort(zhe.begin(),zhe.end());
    sort(jian.begin(),jian.end(),cmp);
    double ans=INF;
    double temp=p;
    for(int i=0;i<=min(k,(int)zhe.size());i++)
    {
        temp=p;
        for(int j=0;j<i;j++)
        {
            temp=temp*(double)zhe[j]/10.0;
        }
        for(int j=0;j<k-i;j++)
        {
            temp-=(double)jian[j];
        }
        ans=min(ans,temp);
    }
    if(ans>=0)cout<<fixed<<setprecision(2)<<ans<<"\n";
    else cout<<"0.00"<<"\n";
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