#include<iostream>
#include<algorithm>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    int n;
    cin>>n;
    int num_s[205];
    for(int i=0;i<n;i++)
    cin>>num_s[i];
    sort(num_s,num_s+n);
    for(int i=0;i<n;i++)
    cout<<num_s[i]<<" ";
}