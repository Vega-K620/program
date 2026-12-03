#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int a,b;
    cin>>a>>b;
    if(a==b)
    {
        cout<<1<<"\n";
        return 0;
    }
    else if((a+b)%2==0)
    {
        cout<<3<<"\n";
        return 0;
    }
    else
    {
        cout<<2<<"\n";
        return 0;
    }
    return 0;
}