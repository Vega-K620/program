#include<iostream>
using namespace std;
int main()
{
    long long t;cin>>t;
    long long num[4];
    for(int i=0;i<t;i++)
    {
        for(int k=0;k<4;k++)
        {
            cin>>num[k];
        }
        for(int k=1;k<4;k++)
        {
            if(num[k]!=num[k-1])
            {
                cout<<"NO"<<"\n";
                break;
            }
            if(k==3)
            {
                cout<<"YES"<<"\n";
                break;
            }
        }
    }
    return 0;
    
}