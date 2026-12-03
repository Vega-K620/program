#include<bits/stdc++.h>
using namespace std;

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n,x,y;
    cin>>n>>x>>y;
    long long redrock[15]={0};
    long long bluerock[15]={0};
    redrock[n]=1;
    for(int i=n;i>1;i--)
    {
        if(redrock[i]!=0)
        {
            redrock[i-1]+=redrock[i];
            bluerock[i]+=redrock[i]*x;
            redrock[i]=0;
        }
        if(bluerock[i]!=0)
        {
            redrock[i-1]+=bluerock[i];
            bluerock[i-1]+=bluerock[i]*y;
            bluerock[i]=0;
        }
    }
    cout<<bluerock[1]<<"\n";
    return 0;
}