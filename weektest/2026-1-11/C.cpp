#include<bits/stdc++.h>
using namespace std;
using ll=long long;
using ll128=__int128_t;
int main()
{
    ios::sync_with_stdio(0);cin.tie(NULL);
    double dp[100005];
    // dp[0]=0;
    // double n=0;
    // for(int i=1;i<100005;i++)
    // {

    //     dp[i]=dp[i-1]+(n-1)/n;
    //     n=n+1;
    // }
    // double sum=0;
    // int t;
    // cin>>t;
    // int num;
    // for(int i=0;i<100005;i++)
    // {
    //     cout<<dp[i]<<" ";
    // }
    // for(int j=0;j<t;j++)
    // {
    //     cin>>num;
    //     ll i=0;
    //     for(int i=0;i<100005;i++)
    //     {
    //         if(dp[i]>num)
    //         {
    //             cout<<i<<"\n";
    //             break;
    //         }
            
    //     }
    // }
    
    int t;cin>>t;
    for(int i=0;i<t;i++)
    {
        int k;cin>>k;
        double sum=0;
        double p=1.0;
        while(1)
        {
            if(sum>k)
            {
                cout<<p-1<<"\n";
                break;
            }
            else
            {
                sum+=(p-1)/p;
            }
            p++;
        }
    }
    return 0;
}