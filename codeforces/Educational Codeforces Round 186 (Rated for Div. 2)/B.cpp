#include<iostream>
#include<cmath>
using namespace std;
int main()
{
    int t;cin>>t;
    for(int j=0;j<t;j++)
    {
        int a0,b0;
        cin>>a0>>b0;
        int censhu1=0,censhu2=0;
        int flag=0;
        int a=a0,b=b0;
        for(int i=1;;i*=2)
        {
            if(a<0||b<0)
            break;
            else if(flag==0)
            {
                a-=i;
                if(a>=0)
                censhu1++;
                flag=1;
            }
            else if(flag==1)
            {
                b-=i;
                if(b>=0)
                censhu1++;
                flag=0;
            }
        }
        a=a0;b=b0;
        flag=1;
        for(int i=1;;i*=2)
        {
            if(a<0||b<0)
            break;
            else if(flag==0)
            {
                a-=i;
                if(a>=0)
                censhu2++;
                flag=1;
            }
            else if(flag==1)
            {
                b-=i;
                if(b>=0)
                censhu2++;
                flag=0;
            }
        }
        int ans=max(censhu1,censhu2);
        cout<<ans<<"\n";
    }
    
    
}