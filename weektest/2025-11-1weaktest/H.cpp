#include<iostream>
#include<algorithm>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    int high[11],taotao,sum=0;
    for(int i=0;i<10;i++)
        cin>>high[i];
    cin>>taotao;
    for(int i=0;i<10;i++)
    {
        if((taotao+30)>=high[i])
        sum++;
    }
    cout<<sum;
}