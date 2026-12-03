#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int n;
    cin>>n;
    vector<pair<int,int>> b;
    for(int i=0;i<n;i++)
    {
        int x;
        cin>>x;
        if(b.empty()||b.back().first!=x)
        {
            b.push_back({x,1});
        }
        else
        {
            b.back().second++;
        }
    }
    int m=b.size();
    bool flag2=false;
    for(int i=0;i<m-1;i++)
    {
        if(b[i].second>=2&&b[i+1].second>=2)
        {
            flag2=true;
            break;
        }
    }
    if(flag2)
    {
        cout<<m+2<<"\n";
        return;
    }
    bool flag1=false;
    for(int i=0;i<m;i++)
    {
        if(b[i].second>=2)
        {
            if(i>0&&(i==1||b[i-2].first!=b[i].first)) flag1=true;
            if(i<m-1&&(i==m-2||b[i+2].first!=b[i].first)) flag1=true;
        }
    }
    if(flag1)
    {
        cout<<m+1<<"\n";
    }
    else
    {
        cout<<m<<"\n";
    }
}

signed main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int t;
    cin>>t;
    while(t--)
    {
        solve();
    }
}