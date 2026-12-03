#include<bits/stdc++.h>
using namespace std;
using ll=long long;

void solve()
{
    int n;
    cin>>n;
    int num[3];
    num[0]=0;
    num[1]=0;
    num[2]=0;
    for(int i=0;i<n;i++)
    {
        int temp;
        cin>>temp;
        num[temp]++;
    }
    int ans=0;
    ans+=num[0];
    int out=min(num[1],num[2]);
    ans+=out;
    num[1]-=out;
    num[2]-=out;
    ans+=num[1]/3;
    ans+=num[2]/3;
    cout<<ans<<"\n";
}

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int t;
    cin>>t;
    while(t--)
    {
        solve();
    }
    return 0;
}