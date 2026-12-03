#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int n;
    cin>>n;
    vector<vector<int>> num(n,vector<int> (n));
    for(int i=0;i<n-1;i++)
    {
        for(int j=0;j<n-i-1;j++)
        {
            cin>>num[i][j];
        }
    }
    for(int i=1;i<n-1;i++)
    {
        for(int j=1;j<n-i-1;j++)   
        {
            cout<<num[i][j]<<" ";
        }
        cout<<"\n";
    }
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
}