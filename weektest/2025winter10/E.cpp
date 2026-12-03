#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int t,n,m;
    cin>>t>>n>>m;
    vector<int> time(n);
    for(int i=0;i<n;i++)
    {
        cin>>time[i];
    }
    sort(time.begin(),time.end());
    int use=0;
    for(int i=0;i<m;i++)
    {
        use+=time[i];
    }
    if(use>t)
    {
        cout<<-1<<"\n";
    }
    else
    {
        cout<<(t-use)/40<<"\n";
    }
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