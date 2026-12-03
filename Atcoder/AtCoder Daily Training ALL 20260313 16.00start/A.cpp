#include<bits/stdc++.h>
using namespace std;
int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n,k;
    cin>>n>>k;
    for(int i=0;i<n;i++)
    {
        int num;
        cin>>num;
        if(num%k==0)
        cout<<num/k<<" ";
    }
    return 0;
}