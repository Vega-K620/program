#include <bits/stdc++.h>
using namespace std;
#define int long long

const int N=1e6+5;
int a[N];

void solve()
{
    int n,k;
    cin>>n>>k;
    for(int i=0;i<n;i++)
    {
        cin>>a[i];
    }
    deque<int> q_min;
    for(int i=0;i<n;i++)
    {
        if(!q_min.empty()&&q_min.front()<i-k+1)
        {
            q_min.pop_front();
        }
        while(!q_min.empty()&&a[q_min.back()]>=a[i])
        {
            q_min.pop_back();
        }
        q_min.push_back(i);
        if(i>=k-1)
        {
            cout<<a[q_min.front()]<<(i==n-1?"":" ");
        }
    }
    cout<<"\n";

    deque<int> q_max;
    for(int i=0;i<n;i++)
    {
        if(!q_max.empty()&&q_max.front()<i-k+1)
        {
            q_max.pop_front();
        }
        while(!q_max.empty()&&a[q_max.back()]<=a[i])
        {
            q_max.pop_back();
        }
        q_max.push_back(i);
        if(i>=k-1)
        {
            cout<<a[q_max.front()]<<(i==n-1?"":" ");
        }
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
    return 0;
}