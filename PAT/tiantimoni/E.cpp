#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int x;

bool check(int year,int need)
{
    int copy=year;
    while(1)
    {
        copy=year;
        if(copy<1000)
        {
            bool have[10]={false};
            have[0]=true;
            while(copy>0)
            {
                have[copy%10]=true;
                copy/=10;
            }
            int now=0;
            for(int i=0;i<10;i++)
            if(have[i])now++;
            if(now==need)
            {   
                cout<<year-x<<' '<<setfill('0')<<setw(4)<<year<<"\n";
                return true;
            }
        }
        else
        {
            bool have[10]={false};
            while(copy>0)
            {
                have[copy%10]=true;
                copy/=10;
            }
            int now=0;
            for(int i=0;i<10;i++)
            if(have[i])now++;
            if(now==need)
            {   
                cout<<year-x<<' '<<year<<"\n";
                return true;
            }
        }
        year++;
    }
    return false;
}

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int need;
    cin>>x>>need;
    for(int i=x;;i++)
    {
        if(check(i,need))
        {
            break;
        }
    }
    return 0;
}