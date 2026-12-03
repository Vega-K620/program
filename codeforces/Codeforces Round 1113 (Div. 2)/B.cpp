#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int n,m;
    cin>>n>>m;
    vector<int> num1(n),num2(m);
    for(int i=0;i<n;i++)
    {
        cin>>num1[i];
    }
    for(int i=0;i<m;i++)
    {
        cin>>num2[i];
    }
    if(num1==num2)
    {
        cout<<"Yes"<<"\n";
        return;
    }
    if(n<2*m)
    {
        cout<<"No"<<"\n";
        return;
    }
    sort(num1.begin(),num1.end());
    sort(num2.begin(),num2.end());
    for(int i=0;i<m;i++)
    {
 
        if(num1[i]>=num2[i])
        {
            cout<<"No"<<"\n";
            return;
        }
        if(num1[n-m+i]<=num2[i])
        {
            cout<<"No"<<"\n";
            return;
        }
    }
    cout<<"Yes"<<"\n";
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