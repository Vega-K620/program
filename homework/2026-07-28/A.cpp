#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int n,k;
    cin>>n>>k;
    vector<int> num(n);
    for(int i=0;i<n;i++)
    {
        cin>>num[i];
    }
    deque<pair<int,int>> quemin,quemax;
    vector<int> ansmin,ansmax;
    for(int i=0;i<n;i++)
    {
        if(quemin.empty())
        {
            quemin.push_back({num[i],i});
            if(i>k-2)
            {
                ansmin.push_back(quemin.front().first);
            }
            continue;
        }
        while(!quemin.empty()&&i-quemin.front().second+1>k)
        {
            quemin.pop_front();
        }
        while(!quemin.empty()&&quemin.back().first>=num[i])
        {
            quemin.pop_back();
        }
        quemin.push_back({num[i],i});
        if(i>k-2)
        {
            ansmin.push_back(quemin.front().first);
        }
    }
    for(int i=0;i<n;i++)
    {
        if(quemax.empty())
        {
            quemax.push_back({num[i],i});
            if(i>k-2)
            {
                ansmax.push_back(quemax.front().first);
            }
            continue;
        }
        while(!quemax.empty()&&i-quemax.front().second+1>k)
        {
            quemax.pop_front();
        }
        while(!quemax.empty()&&quemax.back().first<=num[i])
        {
            quemax.pop_back();
        }
        quemax.push_back({num[i],i});
        if(i>k-2)
        {
            ansmax.push_back(quemax.front().first);
        }
    }
    for(int i=0;i<ansmin.size();i++)
    {
        cout<<ansmin[i]<<" ";
    }
    cout<<"\n";
    for(int i=0;i<ansmin.size();i++)
    {
        cout<<ansmax[i]<<" ";
    }
    cout<<"\n";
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