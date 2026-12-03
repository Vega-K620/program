#include<bits/stdc++.h>
using namespace std;
int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n,m;
    cin>>n>>m;
    vector<int> b(m);
    for(int i=0;i<m;i++)
    cin>>b[i];
    int sum=0;
    for(auto i:b)
    sum+=i;
    int ans=sum-n*(m-1);
    cout<<ans<<"\n";
    return 0;
}