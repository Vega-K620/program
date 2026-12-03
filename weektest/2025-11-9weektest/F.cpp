#include<iostream>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    int excel[105][105],newexcel[105][105];
    int n,m;
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=m;j++)
        {
            cin>>excel[i][j];
        }
    }
    for(int i=1;i<=n;i++)
    {
        newexcel[i][1]=excel[i][1];
        newexcel[i][m]=excel[i][m];
    }
    for(int i=1;i<=m;i++)
    {
        newexcel[1][i]=excel[1][i];
        newexcel[n][i]=excel[n][i];
    }
    for(int i=2;i<=n-1;i++)
    {
        for(int j=2;j<=m-1;j++)
        {
            double sum = excel[i][j] + excel[i+1][j] + excel[i-1][j] + excel[i][j+1] + excel[i][j-1];
            newexcel[i][j] = (int)(sum / 5.0 + 0.5);
        }
    }
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=m;j++)
        {
            cout<<newexcel[i][j];
            if(j!=m)
            cout<<" ";
        }
        cout<<"\n";
    }
}