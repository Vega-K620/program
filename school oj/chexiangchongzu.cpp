#include<iostream>
using namespace std;
int main()
{
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    int num[10005];
    int n;
    cin>>n;
    for(int i=0;i<n;i++)
    cin>>num[i];
    int sum=0;
    for(int i=n-1;i>=0;i--)
    {
        for(int j=n-1;j>=n-i;j--)
        {
            if(num[j]<num[j-1])
            {
                swap(num[j],num[j-1]);
                sum++;
            }
        }
    }
    for(int i=0;i<n;i++)
    cout<<num[i]<<' ';
    cout<<sum;
}