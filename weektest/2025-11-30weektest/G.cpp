#include<iostream>
using namespace std;
int main()
{
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    long long num;
    cin>>num;
    while(num>0)
    {
        cout<<num<<' ';
        num/=2;
    }
    return 0;
}