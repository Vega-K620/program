#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int n;
    cin>>n;
    vector<int> num1(n),num2,num3(n);
    vector<int> check(n);
    for(int i=0;i<n;i++)
    {
        cin>>num1[i];
    } 
    for(int i=0;i<n;i++)
    {
        cin>>num3[i];
    }
    for(int i=0;i<n;i++)
    {
        cin>>check[i];
    }
    for(int i=0;i<n;i++)
    {
        if(check[i]==1)
        {
            num2.push_back(num1[i]);
        }
    }
    int temp=0;
    bool flag=true;
    for(int i=0;i<num2.size();i++)
    {
        while(1)
        {
            if(num2[i]==num3[temp])
            {
                break;
            }
            if(temp>n-1)
            {
                flag=false;
                break;
            }
            temp++;
        }
        if(!flag)break;
    }
    if(flag)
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
    int t;
    cin>>t;
    //t=1;
    while(t--)
    {
        solve();
    }

}