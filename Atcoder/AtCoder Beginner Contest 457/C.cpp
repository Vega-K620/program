#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    ll n,k;
    cin>>n>>k;
    vector<vector<int>> num(n);
    for(int i=0;i<n;i++)
    {
        int temp;
        cin>>temp;
        for(int j=0;j<temp;j++)
        {
            int l;
            cin>>l;
            num[i].push_back(l);
        }
    }
    vector<ll> c(n+1);
    for(int i=0;i<n;i++)
    {
        cin>>c[i];
    }
    for(int i=0;i<n;i++)
    {
        if(c[i]*(ll)(num[i].size())<k)
        {
            k-=c[i]*(num[i].size());
        }
        else
        {
            k--;
            k%=num[i].size();
            cout<<num[i][k]<<"\n";
            break;
        }
    }
    return 0;
}