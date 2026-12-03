#include<bits/stdc++.h>
using namespace std;
int main()
{
    ios::sync_with_stdio(0);cin.tie(NULL);
    int t;cin>>t;
    while(t--)
    {
        int n,m;
        cin>>n>>m;
        int nowlen=0;
        int ans=0;
        if(n<m)
        {
            cout<<n<<"\n";
            continue;
        }
        else if(n==m)
        {
            cout<<n-1<<"\n";
            continue;
        }
        else
        {
            ans=(n/m)*(m-1)+(n%m);
            cout<<ans<<"\n";
        }
        // for(int i=0;i<n;i++)
        // {
        //     if(nowlen>=m)
        //     {
        //         ans+=nowlen;
        //         nowlen=0;
        //     }
        //     else
        //     {
        //         nowlen++;
        //     }
        // }

        
    }
}