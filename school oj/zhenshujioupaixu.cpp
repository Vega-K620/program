#include<iostream>
#include<algorithm>
using namespace std;
int main()
{
    int num[10],ji[10],ou[10];
    ji[0]=1;
    ou[0]=1;
    for(int i=0;i<10;i++)
    {
        cin>>num[i];
        if(num[i]%2==0)
        {
            ou[ou[0]++]=num[i];
        }
        else
        ji[ji[0]++]=num[i];
    }
    sort(ji+1,ji+ji[0]);
    sort(ou+1,ou+ou[0]);
    for(int i=ji[0]-1;i>=1;i--)
    {
        cout<<ji[i]<<' ';
    }
    for(int i=1;i<ou[0];i++)
    {
        cout<<ou[i]<<' ';
    }
}