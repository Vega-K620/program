#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int count[13]={0};
    for(int i=0;i<7;i++)
    {
        int num;
        cin>>num;
        count[num-1]++;
    }
    int three=0,two=0;
    for(int i=0;i<13;i++)
    {
        if(count[i]>=3)
        three++;
        if(count[i]>=2)
        two++;
    }
    two-=three;
    if(three>=2||(three>=1&&two>=1))
    cout<<"Yes"<<"\n";
    else
    cout<<"No"<<"\n";
    return 0;
}