#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int n;
    cin>>n;
    vector<int> num1(n),num2(n);
    for(int i=0;i<n;i++)
    {
        cin>>num1[i];
    }
    for(int i=0;i<n;i++)
    {
        cin>>num2[i];
    }
    int check=0;
    for(int i=0;i<n;i++)
    {
        // if(num1[i]==num2[i])check=0;
        if(num1[i]<num2[i])check+=abs(num1[i]-num2[i]);
        if(num1[i]>num2[i])check-=abs(num1[i]-num2[i]);
        if(check<0)break;
    }
    if(check>=0)cout<<"Yes"<<"\n";
    else cout<<"No"<<"\n";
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