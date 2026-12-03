#include<iostream>
#include<cmath>
using namespace std;
int gongbeishu(int a,int b)
{
    for(int i=max(a,b);;i++)
    {
        if(i%a==0&&i%b==0)
        return i;
    }
}
int main()
{
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    int a,b;
    cin>>a>>b;
    cout<<gongbeishu(a,b);
}