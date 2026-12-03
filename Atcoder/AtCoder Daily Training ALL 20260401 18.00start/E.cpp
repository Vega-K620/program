#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n,k;
    cin>>n>>k;
    vector<ll> num(n);
    for(int i=0;i<n;i++)
    {
        cin>>num[i];
    }
    vector<vector<ll>> group(k);
    for(int i=0;i<n;i++)
    {
        group[i%k].push_back(num[i]);
    }
    for(int i=0;i<k;i++)
    {
        sort(group[i].begin(),group[i].end());
    }
    vector<ll> ans(n);
    vector<int> pr(k,0);
    for(int i=0;i<n;i++)
    {
        int need=i%k;
        ans[i]=group[need][pr[need]];
        pr[need]++;
    }
    for(int i=0;i<n-1;i++)
    {
        if(ans[i]>ans[i+1])
        {
            cout<<"No"<<"\n";
            return 0;
        }
    }
    cout<<"Yes"<<"\n";
    return 0; 
}