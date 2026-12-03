#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int k,n;
    cin>>k>>n;
    vector<int> num(n+1);
    for(int i=1;i<=n;i++)
    {
        cin>>num[i];
    }
    deque<pair<int,int>> quemin,quemax;
    int len=0;
    int l=1;
    for(int i=1;i<=n;i++)
    {
        while(!quemin.empty()&&quemin.back().first>num[i])
        {
            quemin.pop_back();
        }
        quemin.push_back({num[i],i});
        while(!quemax.empty()&&quemax.back().first<num[i])
        {
            quemax.pop_back();
        }
        quemax.push_back({num[i],i});
        while(quemax.front().first-quemin.front().first>k)
        {
            l++;
            while(l>quemin.front().second)quemin.pop_front();
            while(l>quemax.front().second)quemax.pop_front();
        }
        len=max(len,i-l+1);
    }
    cout<<len<<"\n";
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