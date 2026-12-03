#include<bits/stdc++.h>
using namespace std;
int main()
{
    cin.tie()->sync_with_stdio(false);
    double n;
    cin>>n;
    if(n<37.5)
    cout<<3<<"\n";
    else if(n>=38.0)
    cout<<1<<"\n";
    else
    cout<<2<<"\n";
    return 0;
}