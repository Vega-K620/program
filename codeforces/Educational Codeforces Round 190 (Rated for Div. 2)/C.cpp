#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int n;
    cin>>n;
    vector<int> num(n);
    int ans=0;
    int canuse=0,have1=0;
    for(int i=0;i<n;i++)
    {
        int temp;
        cin>>temp;
        num[i]=temp;
        if(temp>=3)
        canuse+=temp/2-1;
        if(temp==1)
        have1++;
        else ans+=temp;
    }
    if(have1==n-1&&n>1)
    {
        canuse++;
    }
    ans+=min(canuse,have1);
    if(ans<=2)
    cout<<0<<"\n";
    else
    cout<<ans<<"\n";
}

signed main()
{
    cin.tie(nullptr)->sync_with_stdio(false);
    int t;
    cin>>t;
    while(t--)
    {
        solve();
    }
}