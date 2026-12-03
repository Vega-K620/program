#include<bits/stdc++.h>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);cin.tie(NULL);
    long long n;
    cin>>n;
    if(n<1e3)
    cout<<n<<"\n";
    else if(n<1e4)
    cout<<n/10*10<<"\n";
    else if(n<1e5)
    cout<<n/100*100<<"\n";
    else if(n<1e6)
    cout<<n/1000*1000<<"\n";
    else if(n<1e7)
    cout<<n/10000*10000<<"\n";
    else if(n<1e8)
    cout<<n/100000*100000<<"\n";
    else if(n<1e9)
    cout<<n/1000000*1000000<<"\n";
    return 0;
}