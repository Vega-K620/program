#include<iostream>
#include<algorithm>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    int a,b;
    cin>>a>>b;
    for(int i=min(a,b);i>=1;i--)
    {
        if(a%i==0&&b%i==0)
        {
            cout<<i;
            return 0;
        }
    }
}