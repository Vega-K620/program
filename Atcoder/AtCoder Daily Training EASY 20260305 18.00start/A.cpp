#include<bits/stdc++.h>
using namespace std;
int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n;
    cin>>n;
    vector<int> num(n);
    for(int i=0;i<n;i++)
    {
        cin>>num[i];
    }
    for(int i=0;i<n-1;i++)
    {
        num[i]=num[i]*num[i+1];
        cout<<num[i]<<" ";
    }
    return 0;
}