#include<iostream>
using namespace std;
int main()
{
    ios::sync_with_stdio(0);cin.tie(NULL);
    int n;
    while(cin>>n)
    {
        if(n==0)
        break;
        else
        {
            double ans=0.0;
            ans+=n;
            for(double i=2.0;i<=n;i++)
            {
                ans+=(1.0/i)*2*(n-i+1);
            }
            printf("%.2f\n",ans);
        }
    }

}