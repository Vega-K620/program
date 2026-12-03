#include<bits/stdc++.h>
using namespace std;
int main()
{
    ios::sync_with_stdio(0);cin.tie(0);
    int t;
    cin>>t;
    for(int i=0;i<t;i++)
    {
        int n;cin>>n;
        int ans=0;
        int num;
        for(int j=0;j<n;j++)
        {
            cin>>num;
            ans+=num;
        }
        cout<<ans<<"\n";
    }
    return 0;
}