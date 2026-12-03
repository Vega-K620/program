#include<iostream>
#include<algorithm>//123456,23456,3456,456,56,6
using namespace std;//122333444455555666666
int main()
{
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    int n,s=0,z=0,i=1;
    cin>>n;
    while(1)
    {
        for(int j=0;j<i;j++)
        {
            z+=i;s++;
            if(s==n)
            {
                cout<<z;
                return 0;
            }
        }
        i++;
    }
}