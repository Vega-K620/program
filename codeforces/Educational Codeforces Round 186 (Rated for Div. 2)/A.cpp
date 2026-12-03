#include<iostream>
using namespace std;

bool find(string n,string str,int len)
{
    for(int i=0;i<len-3;i++)
    {
        if(n[0]==str[i]&&n[1]==str[i+1]&&n[2]==str[i+2]&&n[3]==str[i+3])
        return true;
    }
    return false;
}

int main()
{
    int t=0;cin>>t;
    for(int i=0;i<t;i++)
    {
        int n;
        cin>>n;
        string str;
        getchar();
        getline(cin,str);
        if(find("2025",str,n)&&!find("2026",str,n))
        cout<<1<<"\n";
        else
        cout<<0<<"\n";
    }
    return 0;
}