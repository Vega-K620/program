#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n;
    cin>>n;
    vector<int> A(n);
    for(int i=0;i<n;i++)
    {
        cin>>A[i];
    }

    ll ans=0;
    for(int i=0;i<n;i++)
    {
        int limit=A[i]/2;
        auto it=upper_bound(A.begin(),A.end(),limit);
        ans+=(it-A.begin());
    }
    cout<<ans<<"\n";
    return 0;
}