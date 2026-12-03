#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int year;
    cin>>year;
    if(year%4==2)
    cout<<year<<"\n";
    else if(year%4==0)
    cout<<year+2<<"\n";
    else
    cout<<year+year%4<<"\n";
    return 0;
}