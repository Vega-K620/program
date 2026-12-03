#include<bits/stdc++.h>
using namespace std;

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n;
    cin>>n;
    vector<long long> s(n);
    vector<long long> t(n);
    for(int i=0;i<n;i++)
    cin>>s[i];
    for(int i=0;i<n;i++)
    cin>>t[i];
    vector<long long> ans=t;
    for(int i=0;i<n-1;i++)
    {
        ans[i+1]=min(ans[i+1],ans[i]+s[i]);
    }
    
    ans[0]=min(ans[0],ans[n-1]+s[n-1]);
    for(int i=0;i<n-1;i++)
    {
        ans[i+1]=min(ans[i+1],ans[i]+s[i]);
    }

    for(int i=0;i<n;i++)
    {
        cout<<ans[i]<<"\n";
    }
    return 0;
}