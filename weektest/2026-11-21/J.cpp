#include<bits/stdc++.h>
using namespace  std;
#define int long long

void solve()
{
    int n,m,total=0;
    cin>>n>>m;
    vector<int> num(n);
    for(int i=0;i<n;i++)
    {
        cin>>num[i];
        total+=num[i];
    }
    sort(num.begin(),num.end());
    vector<int> sum;
    int temp=0;
    bool have0=false,havem=false;
    for(int i=0;i<n;i++)
    {
        if(num[i]==0)have0=true;
        if(num[i]==m-1)havem=true;
        if(num[i]>=m)
        {
            break;
        }
        if(i==0||num[i]==num[i-1]||num[i]==num[i-1]+1)
        {
            temp+=num[i];
        }
        else
        {
            sum.push_back(temp);
            temp=num[i];
        }
    }
    if(temp!=0)
    {
        sum.push_back(temp);
    }
    int ans=0;
    for(int i=0;i<(int)sum.size();i++)
    {
        ans=max(ans,sum[i]);
    }
    if(have0&&havem&&sum.size()>1)
    {
        ans=max(ans,sum[0]+sum[sum.size()-1]);
    }
    cout<<total-ans<<"\n";
}

signed main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int t=1;
    //cin>>t;
    while(t--)
    {
        solve();
    }
}