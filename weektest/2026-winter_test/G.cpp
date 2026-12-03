#include<bits/stdc++.h>
using namespace std;
int main()
{
    ios::sync_with_stdio(0);cin.tie(0);
    int t;cin>>t;
    while(t--)
    {
        int n;long long x,y;
        cin>>n>>x>>y;
        vector<long long> a(n);
        long long tk=0;
        for(int i=0;i<n;i++)
        {
            cin>>a[i];
            tk+=a[i]/x;
        }
        long long ans=0;
        for(int i=0;i<n;i++)
        {
            long long cur=a[i]+(tk-a[i]/x)*y;
            if(cur>ans)ans=cur;
        }
        cout<<ans<<"\n";
    }
    return 0;
}