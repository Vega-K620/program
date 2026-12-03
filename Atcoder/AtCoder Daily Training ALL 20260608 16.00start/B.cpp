#include<bits/stdc++.h>
using namespace std;
#define int long long

signed main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n,x;
    cin>>n>>x;
    vector<int> num(n);
    for(int i=0;i<n;i++)
    {
        cin>>num[i];
    }
    for(int i=0;i<n;i++)
    {
        if(num[i]==x)
        {
            cout<<i+1<<"\n";
            break;
        }
    }
}