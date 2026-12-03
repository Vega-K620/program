#include<bits/stdc++.h>
using namespace std;
using ll=long long;

void solve()
{
    int n;
    cin>>n;
    vector<int> a(n);
    for(int i=0;i<n;i++) cin>>a[i];

    vector<int> s(n);
    s[n-1]=a[n-1];
    for(int i=n-2;i>=0;i--)
    {
        s[i]=min(a[i],s[i+1]);
    }

    ll ans_init=0;
    map<int,int> temp;
    for(int i=0;i<n;i++)
    {
        ans_init+=(a[i]-s[i]);
        temp[s[i]]++;
    }

    int max_temp=0;
    for(auto const& [val,count]:temp)
    {
        max_temp=max(max_temp,count);
    }

    cout<<ans_init+max(0,max_temp-1)<<"\n";
}

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int t;
    cin>>t;
    while(t--)
    {
        solve();
    }
    return 0;
}