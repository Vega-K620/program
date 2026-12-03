#include<bits/stdc++.h>
using namespace std;
using ll=long long;

    // vector<ll> need;
    // vector<pair<ll,ll>> need2;

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    // int n;
    // cin>>n;
    // need.resize(n);
    // need2.resize(n);

    // for(int i=0;i<n;i++)
    // {
    //     cin>>need[i];
    // }
    // for(int i=0;i<n;i++)
    // {
    //     need2[i]={i,need[i]};
    // }
    
    // vector<pair<>>
    int n;
    cin>>n;
    stack<int> high;
    high.push(0);
    vector<pair<int,int>> check;
    int low=0;
    int maxnum=-1;
    for(int i=0;i<n;i++)
    {
        int num;
        cin>>num;
        if(num>=high.top())
        high.push(num);
        else
        {
            check.push_back({low,high.top()});
            while(!high.empty())
            {
                maxnum=max(maxnum,high.top());
                high.pop();
            }
            high.push(num);
            low=num;
        }
    }
    check.push_back({low,high.top()});
    while(!high.empty())
    {
        maxnum=max(maxnum,high.top());
        high.pop();
    }
    ll ans=0;
    for(int i=0;i<=maxnum;i++)
    {
        for(auto j:check)
        {
            if(i>j.first&&i<=j.second)
            ans++;
        }
    }
    cout<<ans<<"\n";
    return 0;
}