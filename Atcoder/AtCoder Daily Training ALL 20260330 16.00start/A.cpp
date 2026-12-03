#include<bits/stdc++.h>
using namespace std;
int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int num;
    cin>>num;
    int len=0;
    int copy=num;
    while(copy>0)
    {
        copy/=10;
        len++;
    }
    for(int i=0;i<len-1;i++)
    {
        if(num[i]<=num[i+1])
        {
            cout<<"No"<<"\n";
            return 0;
        }
    }
    cout<<"Yes"<<"\n";
    return 0;
}
