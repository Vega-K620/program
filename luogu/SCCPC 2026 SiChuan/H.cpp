#include<bits/stdc++.h>
using namespace std;
#define int long long

int check(int num)
{
    int cnt=0;
    while(num)
    {
        if(num&1)
        {
            cnt++;
        }
        num>>=1;
    }

    return cnt;
}

void solve()
{
    int n;
    cin>>n;
    int sum0=0,sum1=0;
    for(int i=0;i<n;i++)
    {
        int temp;
        cin>>temp;
        if(check(temp)%2==0)
        sum0+=temp;
        else
        sum1+=temp;
    }
    cout<<max(sum0,sum1)<<"\n";
}

signed main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int t;
    cin>>t;
    while(t--)
    {
        solve();
    }
}
