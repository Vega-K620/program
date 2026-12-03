#include<bits/stdc++.h>
using namespace std;

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n;
    cin>>n;
    vector<int> a(n);
    for(int i=0;i<n;i++)
    {
        cin>>a[i];
    }
    int ans=0;
    for(int x=0;x<=n;x++)
    {
        int cnt=0;
        for(int i=0;i<n;i++)
        {
            if(a[i]>=x)cnt++;
        }
        if(cnt>=x)ans=x;
    }
    cout<<ans<<"\n";
    return 0;
}