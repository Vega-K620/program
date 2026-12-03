#include<bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    cin>>s;
    int len=(int)s.size();
    vector<bool> check1(26,false);
    vector<bool> check2(26,false);
    bool flag=true;
    bool have1=false,have2=false;
    for(int i=0;i<len;i++)
    {
        if(s[i]>='a'&&s[i]<='z')
        {
            if(check1[s[i]-'a']==false)
            {
                check1[s[i]-'a']=true;
                have1=true;
            }
            else
            {
                flag=false;
                break;
            }
        }
        else
        {
            if(check2[s[i]-'A']==false)
            {
                check2[s[i]-'A']=true;
                have2=true;
            }
            else
            {
                flag=false;
                break;
            }
        }
    }
    if(flag&&have1&&have2)
    cout<<"Yes"<<"\n";
    else
    cout<<"No"<<"\n";
}