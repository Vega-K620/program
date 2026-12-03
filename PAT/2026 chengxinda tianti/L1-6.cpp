#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int month[13]={0,31,28,31,30,31,30,31,31,30,31,30,31};
bool runnian(int year)
{

    if((year%4==0&&year%100!=0)||year%400==0)
        return 1;
    return 0;
}

int getday(int year,int mon,int day)
{
    int ans=0;
    for(int i=1000;i<year;i++)
    {
        if(runnian(i))ans+=366;
        else ans+=365;
    }
    for(int i=1;i<mon;i++)
    {
        if(i!=2)ans+=month[i];
        else
        {
            if(runnian(year))ans+=29;
            else ans+=28;
        }
    }
    ans+=day;
    return ans;
}

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int y1=1349,m1=6,d1=28;
    int y2,m2,d2;
    char c;
    cin>>y2>>c>>m2>>c>>d2;
    int day1,day2;
    day1=getday(y1,m1,d1);
    day2=getday(y2,m2,d2);
    if(day1==day2)
    cout<<"jiu shi today."<<"\n";
    else if(day1<day2)
    cout<<"hai cha "<<day2-day1<<" day!"<<"\n";
    else
    cout<<"guo qv le "<<day1-day2<<" day?"<<"\n";
    return 0;
}
