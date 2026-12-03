#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    ll sx,sy,tx,ty;
    cin>>sx>>sy>>tx>>ty;
    ll sX, sY, tX, tY;
    sY=sy;
    if((sx+sy)%2!=0)
    sX=sx-1;
    else
    sX =sx;
    tY=ty;
    if((tx+ty)%2!=0)
    tX=tx-1;
    else
    tX=tx;
    ll dy=abs(sY-tY);
    ll dx=abs(sX-tX);
    if(dx<=dy)
    cout<<dy<<"\n";
    else
    cout<<dy+(dx-dy)/2<<"\n";
    return 0;
}