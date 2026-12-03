#include<bits/stdc++.h>
using namespace std;
int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n;
    cin>>n;
    vector<long long> s(n);
    for(int i=0;i<n;i++)
    cin>>s[i];
    cout<<s[0]<<" ";
    for(int i=1;i<n;i++)
    cout<<s[i]-s[i-1]<<(i==n-1?'\n':' ');
    return 0;
}