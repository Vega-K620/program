#include<bits/stdc++.h>
using namespace std;

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    string num;
    cin>>num;
    if(num[0]==num[1]&&num[1]==num[2]&&num[2]==num[3])
    {
        cout<<"Weak"<<"\n";
        return 0;
    }
    bool is_sequential=true;
    for(int i=0;i<3;i++)
    {
        int current=num[i]-'0';
        int next=num[i+1]-'0';
        if((current+1)%10!=next)
        {
            is_sequential=false;
            break;
        }
    }
    
    if(is_sequential)
        cout<<"Weak"<<"\n";
    else
        cout<<"Strong"<<"\n";
    return 0;
}