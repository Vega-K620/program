#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int r,x;
    cin>>r>>x;
    if(1600<=r&&r<=2999&&x==1)
    {
        cout<<"Yes"<<"\n";
        return 0;
    }
    else if(1200<=r&&r<=2399&&x==2)
    {
        cout<<"Yes"<<"\n";
        return 0;
    }
    else
    cout<<"No"<<"\n";
    return 0;
}