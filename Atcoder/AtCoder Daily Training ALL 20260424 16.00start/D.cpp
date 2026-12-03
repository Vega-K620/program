#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n;
    cin>>n;
    int A[105][105];
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=i;j++)
        {
            cin>>A[i][j];
        }
    }
    int curr=1;
    for(int i=1;i<=n;i++)
    {
        if(curr>=i) curr=A[curr][i];
        else curr=A[i][curr];
    }
    cout<<curr<<"\n";
    return 0;
}