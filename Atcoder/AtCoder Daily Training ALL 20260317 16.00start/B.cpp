#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n;
    cin>>n;
    int lastt=0,lastv=0;
    for(int i=0;i<n;i++)
    {
        int t,v;
        cin>>t>>v;
        lastv-=t-lastt;
        if(lastv<0)lastv=0;
        lastv+=v;
        lastt=t;
    }
    cout<<lastv<<"\n";
    return 0;
}