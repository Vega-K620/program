#include<bits/stdc++.h>
using namespace std;
int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n,m,k;
    string x;
    cin>>n>>x>>m>>k;
    if(k==n)
    {
        cout<<"mei you mai "<<x<<" de"<<"\n";
        return 0;
    }
    else if(k==m)
    {
        cout<<"kan dao le mai "<<x<<" de"<<"\n";
        return 0;
    }
    else
    {
        cout<<"wang le zhao mai "<<x<<" de"<<"\n";
    }
    return 0;
}