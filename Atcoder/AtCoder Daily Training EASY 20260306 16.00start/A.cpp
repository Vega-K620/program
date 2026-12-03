#include<bits/stdc++.h>
using namespace std;
int main()
{
    string str;
    cin>>str;
    int out[26]={0};
    for(int i=0;i<3;i++)
    {
        out[str[i]-'a']++;
    }
    int flag=false;
    for(int i=0;i<26;i++)
    {
        if(out[i]==1)
        {
            flag=true;
            cout<<(char)(i+'a')<<"\n";
            break;
        }
    }
    if(!flag)
    cout<<-1<<"\n";
    return 0;
}