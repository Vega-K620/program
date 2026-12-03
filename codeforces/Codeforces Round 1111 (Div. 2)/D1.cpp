#include<bits/stdc++.h>
using namespace std;
#define int long long

bool cmp(const pair<int,int> &a,const pair<int,int> &b)
{
    return a.first<b.first;
}

int gethigh(int num)
{
    int ans=0;
    while(num!=0)
    {
        ans++;
        num>>=1;
    }
    return ans;
}

void solve()
{
    int n,q;
    cin>>n>>q;
    vector<pair<int,int>> num(n);
    for(int i=0;i<n;i++)
    {
        int temp;
        cin>>temp;
        num[i]={temp,i};
    }
    if(is_sorted(num.begin(),num.end()))
    {
        cout<<0<<"\n";
        return;
    }
    stable_sort(num.begin(),num.end(),cmp);
    int ans=-1;
    for(int i=0;i<n;i++)
    {
        int tempk=i^num[i].second;
        ans=max(gethigh(tempk),ans);
    }
    cout<<(1ll<<ans-1)<<"\n";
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