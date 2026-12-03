#include<bits/stdc++.h>
using namespace std;
int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int h,w,q;
    cin>>h>>w>>q;
    for(int i=0;i<q;i++)
    {
        int way;
        cin>>way;
        if(way==1)
        {
            int r;
            cin>>r;
            cout<<r*w<<"\n";
            h-=r;
        }
        else
        {
            int c;
            cin>>c;
            cout<<c*h<<"\n";
            w-=c;
        }
    }
    return 0;
}