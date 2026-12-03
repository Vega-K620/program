#include<bits/stdc++.h>
using namespace std;
using ll=long long;
bool check[10]={0,1,0,1,0,1,0,1,0,0};
int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    ll num[10];
    for(int i=0;i<9;i++)
    cin>>num[i];
    for(int i=0;i<8;i++)
    {
        if(check[i])
        {
            num[i+1]+=num[i]/3;
            num[i]%=3;
        }
        else
        {
            num[i+1]+=num[i]/2;
            num[i]%=2;
        }
    }
    for(int i=0;i<9;i++)
    cout<<num[i]<<(i==8?'\n':' ');
    return 0;
}