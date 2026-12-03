#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n,s,k;
    cin>>n>>s>>k;
    vector<pair<int,int>> p(n);
    for(int i=0;i<n;i++)
    {
        cin>>p[i].first>>p[i].second;
    }
    ll sum=0;
    for(int i=0;i<n;i++)
    {
        sum+=p[i].first*p[i].second;
    }
    if(sum<s)
    {
        sum+=k;
    }
    cout<<sum<<'\n';
    return 0;
}