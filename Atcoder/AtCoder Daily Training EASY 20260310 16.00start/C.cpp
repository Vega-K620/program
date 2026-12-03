#include<bits/stdc++.h>
using namespace std;
int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    char point[4];

    for(int i=0;i<4;i++)
    cin>>point[i];

    int d1=abs(point[0]-point[1]);
    int d2=abs(point[2]-point[3]);
    if (d1==4)d1=1;
    if (d2==4)d2=1;
    if (d1==3)d1=2;
    if (d2==3)d2=2;
    
    if(d1==d2)cout<<"Yes\n";
    else cout<<"No\n";
    return 0;
}