#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+12;vector<int> num(N),tv(N);
void solve()
{
    int n;
    cin>>n;
    int temp=0;
    for(int i=0;i<n;i++)
    {
        cin>>num[i];
        temp|=num[i];
    }
    int cont=0,id=0;
    
    while(id<=n)
    {
        cont=0;
        
        for(int i=0;i<=id;i++)
        {
            tv[i]=num[i];
        }
    for(int i=0;i<n;i++)
        {if(num[i]==temp){cont++;continue;}
            if(i+id<n)
            num[i]|=num[(id+i)%n];
            else 
            num[i]|=tv[(id+i)%n];
            if(num[i]==temp)cont++;
        }
        // for(int i=0;i<n;i++)cout<<num[i]<<' ';
        // cout<<endl;
        // cout<<cont<<endl;
        if(cont==n)
        break;
        id++;
    }
    
    // for(int i=0;i<n;i++)cout<<num[i]<<' ';
    //     cout<<endl;
    cout<<id<<'\n';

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