#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int n;
    cin>>n;
    vector<int>num1(n),num2(n);
    for(int i=0;i<n;i++)
    {
        cin>>num1[i];
    }
    for(int i=0;i<n;i++)
    {
        cin>>num2[i];
    }
    int nowsum=num1[0]+num2[0];
    int len=1;
    int maxans=0;
    int sum=num1[0];
    for(int i=1;i<n;i++)
    {
        if(nowsum==num1[i]+num2[i])
        {
            sum+=num1[i];
            len++;
        }
        else
        {
            maxans=max(maxans,sum*len);
            sum=num1[i];
            len=1;
            nowsum=num1[i]+num2[i];
        }
    }
    maxans=max(maxans,sum*len);
    cout<<maxans<<"\n";
}

signed main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int t=1;
    cin>>t;
    while(t--)
    {
        solve();
    }
}