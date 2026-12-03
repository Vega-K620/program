#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;cin>>t;
    while(t--)
    {
        long long n;cin>>n;
        long long ans=(n*(n+1)+5)/6;
        if (n%2==1)
        {
            long long k=(n+1)/2;
            ans=max(ans,k*(k+1)/2);
        }
        cout<<ans<<"\n";
    }
}