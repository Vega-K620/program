#include<iostream>
#include<string>
using namespace std;
int main()
{
    int t;
    cin>>t;
    for(int i=0;i<t;i++)
    {
        int len;
        cin>>len;
        bool flag=true;
        int ch_1[26],ch_2[26];
        string ch1,ch2;
        cin>>ch1>>ch2;

        for(int j=0;j<26;j++)//初始化
        ch_1[j]=ch_2[j]=0;

        //记录字母
        for(int j=0;j<len;j++)
        {
            ch_1[ch1[j]-'a']++;
        }
        
        for(int j=0;j<len;j++)
        {
            ch_2[ch2[j]-'a']++;
        }

        for(int j=0;j<26;j++)//比较
        {
            if(ch_1[j]!=ch_2[j])
            {
                flag=false;
            }
        }
        if(flag)
        cout<<"yes"<<"\n";
        else
        cout<<"no"<<"\n";
    }
    return 0;
}