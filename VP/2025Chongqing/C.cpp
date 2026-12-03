#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int n;
    cin>>n;
    int cnt=1;
    int cnt2=0;
    // if(n==1)
    // {
    //     cout<<1<<"\n";
    //     return;
    // }
    // if(n==2)
    // {
    //     cout<<1<<" "<<2<<"\n";
    //     cout<<2<<" "<<1<<"\n";
    //     return;
    // }

    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            if(cnt2<n-1)
            {
                cout<<cnt<<" ";
            }
            else
            {
                cout<<n<<" ";
            }
            cnt++;
        }
        if(cnt2<n-1)
        cnt=1;
        cnt2++;
        cout<<"\n";
    }

}

signed main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    cout.tie(NULL)->sync_with_stdio(false);
    int t;
    cin>>t;
    //t=1;
    while(t--)
    {
        solve();
    }

}