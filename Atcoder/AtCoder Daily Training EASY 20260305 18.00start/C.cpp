#include<bits/stdc++.h>
using namespace std;

int runx[4]={1,0,-1,0};
int runy[4]={0,-1,0,1};
int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n;
    cin>>n;
    int x=0,y=0;
    int num=0;
    while(n--)
    {
        char t;
        cin>>t;
        if(t=='S')
        {
            x+=runx[num];
            y+=runy[num];
        }
        else
        {
            num++;
            num%=4;
        }
    }
    cout<<x<<" "<<y<<"\n";
    return 0;
}