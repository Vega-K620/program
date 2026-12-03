#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int n;
    cin>>n;
    if(n%2==0)
    {
        for(int i=1;i<=n;i+=2)
        {
            cout<<i+1<<" "<<i<<" "<<i<<" "<<i+1<<" "<<i<<" "<<i+1<<" "<<i+1<<" "<<i<<" ";
        }
    }
    else
    {
        cout<<"1 1 2 1 2 3 1 3 2 2 3 3 ";
        for(int i=4;i<=n;i+=2)
        {
            cout<<i+1<<" "<<i<<" "<<i<<" "<<i+1<<" "<<i<<" "<<i+1<<" "<<i+1<<" "<<i<<" ";
        }
    }
    cout<<"\n";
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