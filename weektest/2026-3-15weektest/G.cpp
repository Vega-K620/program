#include<bits/stdc++.h>
using namespace std;
int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n;
    cin>>n;
    map<int,int> level;
    int maxlevel=-1,minlevel=1e6+5;
    while(n--)
    {
        int num;
        cin>>num;
        maxlevel=max(maxlevel,num);
        minlevel=min(minlevel,num);
        if(!level.count(num))
        level[num]=1;
        else
        level[num]++;
    }
    cout<<minlevel<<" "<<level[minlevel]<<"\n";
    cout<<maxlevel<<" "<<level[maxlevel]<<"\n";
    return 0;
}