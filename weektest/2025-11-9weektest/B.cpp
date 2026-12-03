#include<iostream>
#include<cmath>
using namespace std;
int qinhesum(int a)
{
    int sum=0;
    for(int i=1;i<a;i++)
    {
        if(a%i==0)
        {
            sum+=i;
        }
    }
    return sum;
}
int main()
{
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    int a=2,b;
    while(1)
    {
        b=qinhesum(a);
        if(qinhesum(b)==a&&a!=b)
        {
            cout<<a<<" "<<b;
            return 0;
        }
        a++;
    }
}