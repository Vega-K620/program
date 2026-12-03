#include<bits/stdc++.h>
using namespace std;

int main()
{
    cin.tie()->sync_with_stdio(false);
    int n;
    cin>>n;
    vector<int> a(n);
    for(int i=0;i<n;i++) cin>>a[i];
    long long ans=0;
    for(int i=0;i<n;i++)
    {
        int target=a[i]/2;
        auto it=upper_bound(a.begin(),a.begin()+i,target);
        ans+=distance(a.begin(), it);
    }
    
    cout<<ans<<"\n";
    return 0;
}