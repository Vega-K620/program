#include<iostream>
using namespace std;
int main()
{
    double a;
    int n,t;
    bool light[2000001];
    for(int i=0;i<2000001;i++)
    light[i]=0;
    cin>>n;
    for(int i=0;i<n;i++)
    {
        cin>>a>>t;
        int k=1;
        while(k<=t)
        {
            light[(int)(a*k)]=!light[(int)(a*k)];
            k++;
        }
    }
    for(int i=0;i<2000001;i++)
    if(light[i]==1)
    {
        cout<<i;
        return 0;
    }
}