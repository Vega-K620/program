#include<bits/stdc++.h>
using namespace std;
int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int p;
    cin>>p;
    int num1;
    cin>>num1;
    int maxnum=num1;
    bool flag=false;
    for(int i=0;i<p-1;i++)
    {
        int num;
        cin>>num;
        if(maxnum<=num)
        flag=true;
        maxnum=max(maxnum,num);
    }
    if(flag)
    cout<<maxnum-num1+1<<"\n";
    else
    cout<<0<<"\n";
    return 0;
}