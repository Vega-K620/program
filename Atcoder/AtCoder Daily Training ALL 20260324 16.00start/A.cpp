#include<bits/stdc++.h>
using namespace std;
int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n,m;
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        if(i<=m)
        cout<<"OK"<<"\n";
        else
        cout<<"Too Many Requests"<<"\n";
    }
    return 0;
}