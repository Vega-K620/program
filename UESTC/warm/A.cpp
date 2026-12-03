#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int n;
    cin>>n;
    char c1,c2;
    cin>>c1;
    string str;
    cin>>str;
    cin>>c2;
    for(int i=0;i<n;i++)
    {
        if(str[i]==c1)str[i]=c2;
    }
    cout<<str<<"\n";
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