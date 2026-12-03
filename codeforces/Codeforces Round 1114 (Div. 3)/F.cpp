#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int n;
    cin>>n;
    vector<int> num1(n),num2(n);
    int sum1=0,sum2=0;
    for(int i=0;i<n;i++)
    {
        cin>>num1[i];
        sum1^=num1[i];
    }
    for(int i=0;i<n;i++)
    {
        cin>>num2[i];
        sum2^=num2[i];
    }
    for(int i=0;i<n;i++)
    {
        num1[i]^=sum1;
    }
    for(int i=0;i<n;i++)
    {
        num2[i]^=sum2;
    }
    num1.push_back(sum1);
    num2.push_back(sum2);
    sort(num1.begin(),num1.end());
    sort(num2.begin(),num2.end());
    if(num1==num2)
    {
        cout<<"Yes"<<"\n";
    }
    else
    {
        cout<<"No"<<"\n";
    }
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