#include<iostream>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    int n;
    cin>>n;
    int excel[12][12];
    for(int i=0;i<=n;i++)
    for(int j=0;j<=n;j++)
    excel[i][j]=0;
    excel[1][1]=1;

    for(int i=2;i<=n;i++)
    for(int j=1;j<=n;j++)
    excel[i][j]=excel[i-1][j]+excel[i-1][j-1];

    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=i;j++)
        {
            cout<<excel[i][j]<<" ";
        }
        cout<<"\n";
    }
}