#include<bits/stdc++.h>
using namespace std;
int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int h,w;
    cin>>h>>w;
    for(int i=0;i<w;i++)
    {
        cout<<'#';
    }
    cout<<"\n";
    for(int j=0;j<h-2;j++)
    {
    for(int i=0;i<w;i++)
        {
            cout<<(i==0|i==w-1?'#':'.');
        }
        cout<<"\n";
    }
    for(int i=0;i<w;i++)
    {
        cout<<'#';
    }
    cout<<"\n";
    return 0;
}