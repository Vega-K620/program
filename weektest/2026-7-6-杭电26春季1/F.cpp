#include<bits/stdc++.h>
using namespace std;
#define int long long

bool cmp(pair<int,int> a,pair<int,int> b)
{
    if(a.first==b.first)
    {
        return a.second<b.second;
    }
    return a.first<b.first;
}

void solve()
{
    int n;
    cin>>n;
    vector<pair<int,int>> num(n);
    for(int i=0;i<n;i++)
    {
        cin>>num[i].first>>num[i].second;
    }
    sort(num.begin(),num.end(),cmp);
    int time=0;
    for(int i=0;i<n;i++)
    {
        time=max(time+num[i].second,num[i].first+num[i].second);
    }
    cout<<time<<"\n";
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
