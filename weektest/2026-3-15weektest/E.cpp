#include<bits/stdc++.h>
using namespace std;

int dp[24]={0};

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    for(int i=0;i<24;i++)
    cin>>dp[i];
    int date;
    while(cin>>date)
    {
        if(date==0||date==1||date==2||date==3||date==4||date==5||date==6||date==7||date==8||date==9||date==10||date==11||date==12||date==13||date==14||date==15||date==16||date==17||date==18||date==19||date==20||date==21||date==22||date==23)
        {
            cout<<dp[date];
            if(dp[date]>50)
            cout<<" Yes"<<"\n";
            else
            cout<<" No"<<"\n";
        }
        else
        {
            break;
        }
    }
    return 0;
}