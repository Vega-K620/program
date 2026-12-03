#include <bits/stdc++.h>
using namespace std;

int main() 
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n, k;
    cin>>n>>k;
    vector<int> a(k);
    for(int i=0;i<k;i++) 
    {
        cin>>a[i];
    }
    if(k%2==0) 
    {
        long long ans=0;
        for(int i=0;i<k;i+=2) 
        {
            ans+=(a[i+1]-a[i]);
        }
        cout<<ans<<"\n";
    } 
    else 
    {
        vector<long long> prefix(k+2,0),suffix(k+2,0);

        for(int i=2;i<=k;i+=2) 
        {
            prefix[i]=prefix[i-2]+(a[i-1]-a[i-2]);
        }

        for(int i=k-1;i>=1;i-=2) 
        {
            suffix[i]=suffix[i+2]+(a[i]-a[i-1]);
        }

        long long ans=2e18;
        for(int i=1;i<=k;i+=2) 
        {
            long long cost=prefix[i-1]+suffix[i+1];
            ans=min(ans,cost);
        }
        cout<<ans<<"\n";
    }

    return 0;
}