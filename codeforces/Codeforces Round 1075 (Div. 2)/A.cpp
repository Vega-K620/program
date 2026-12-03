#include<bits/stdc++.h>
using namespace std;
using ll=long long;


int main()
{
    ios::sync_with_stdio(0);cin.tie(NULL);
    int t;cin>>t;
    while(t--)
    {
        int n,h,l;
        cin>>n>>h>>l;
        int countH=0,countL=0,countEither=0;//分成只能竖坐标只能横坐标和都可以的
        for(int i=0;i<n;i++)
        {
            int a;
            cin>>a;
            bool okH=(a<=h);
            bool okL=(a<=l);
            if(okH)
            countH++;
            if(okL)
            countL++;
            if(okH||okL)
            countEither++;
        }
        //至少一个行合格和一个列合格
        cout<<min({countH, countL, countEither / 2})<<"\n";
    }
    
    return 0;
}