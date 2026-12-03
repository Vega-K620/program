#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int n;
    cin>>n;
    vector<int> num(n),num1,num2;
    for(int i=0;i<n;i++)
    {
        cin>>num[i];
        if(i%2==0)num1.push_back(num[i]);
        else num2.push_back(num[i]);
    }
    if(n%2==1)
    {
        cout<<"No"<<"\n";
        return;
    }
    bool flag=true;
    // for(int i=0;i<n-1;i++)
    // {
    //     if(abs(num[i]-num[i+1])==1)
    //     {
    //         flag=false;
    //     }
    // }
    // if(flag)
    // {
    //     cout<<"Yes"<<"\n";
    // }
    // else
    // {
    //     cout<<"No"<<"\n";
    // }
    sort(num1.begin(),num1.end());
    sort(num2.begin(),num2.end());
    if(num1[0]-num2[num2.size()-1]>=2)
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