#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int a,b;
    cin>>a>>b;
    bool ab[3]={false},bb[3]={false};
    if(a==1)
    ab[0]=1;
    else if(a==2)
    ab[1]=1;
    else if(a==4)
    ab[2]=1;
    else if(a==3)
    ab[0]=ab[1]=1;
    else if(a==5)
    ab[0]=ab[2]=1;
    else if(a==6)
    ab[1]=ab[2]=1;
    else if(a==7)
    ab[0]=ab[1]=ab[2]=1;
    if(b==1)
    bb[0]=1;
    else if(b==2)
    bb[1]=1;
    else if(b==4)
    bb[2]=1;
    else if(b==3)
    bb[0]=bb[1]=1;
    else if(b==5)
    bb[0]=bb[2]=1;
    else if(b==6)
    bb[1]=bb[2]=1;
    else if(b==7)
    bb[0]=bb[1]=bb[2]=1;
    bool ans[3]={false};
    for(int i=0;i<3;i++)
    {
        if(ab[i]||bb[i])
        ans[i]=1;
    }
    int out=0;
    if(ans[0])out+=1;
    if(ans[1])out+=2;
    if(ans[2])out+=4;
    cout<<out<<"\n";
    return 0;
}