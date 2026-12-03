#include<iostream>
#include<algorithm>
using namespace std;
void yuefen(int &dui,int &xie)
{
    int gongyueshu=__gcd(dui,xie);
    dui/=gongyueshu;
    xie/=gongyueshu;
}
int main()
{
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    int a,b,c;
    cin>>a>>b>>c;
    int dui=min({a,b,c}),xie=max({a,b,c});
    yuefen(dui,xie);
    cout<<dui<<"/"<<xie;
}