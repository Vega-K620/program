#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n;
    cin>>n;
    vector<int> num(n);
    vector<pair<int,int>> num2(n);
    for(int i=0;i<n;i++)
    cin>>num[i];
    for(int i=0;i<n;i++)
    {
        num2[i].first=num[i]+i;
        num2[i].second=i-num[i];
    }
    long long ans=0;
    unordered_map<int,int> have;
    for(int i=0;i<n;i++)
    {
        ans+=have[num2[i].second]; 
        have[num2[i].first]++;
    }
    cout<<ans<<"\n";
    return 0;
}