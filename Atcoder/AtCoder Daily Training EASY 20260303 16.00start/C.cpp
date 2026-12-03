#include<bits/stdc++.h>
using namespace std;

int f(int n)
{
    int ans=0;
    while(n>0)
    {
        ans+=n%10;
        n/=10;
    }
    return ans;
}

int main()
{
    ios::sync_with_stdio(false);cin.tie(NULL);
    vector<int> num(101,0);
    num[0]=1;num[1]=1;
    for(int i=2;i<101;i++)
    {
        num[i]=num[i-1]+f(num[i-1]);
    }
    int n;
    cin>>n;
    cout<<num[n]<<"\n";
    return 0;
}