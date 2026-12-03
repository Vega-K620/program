#include<iostream>
#include<string>
#include<algorithm>
#include<vector>
using namespace std;
int main()
{
    int len,len1,len2,T;
    string ch,ch1,ch2;
    cin>>len1>>len2>>ch1>>ch2>>T;
    len=len1+len2;
    reverse(ch1.begin(),ch1.end());
    ch=ch1+ch2;

    vector<bool> group(len,false);
    for(int i=0;i<len1;i++)
    group[i]=true;

    for(int i=0;i<T;i++)
    {
        vector<bool> changed(len,false);

        for(int j=0;j<len-1;j++)
        {
            if(group[j]&&!group[j+1]&&!changed[j]&&!changed[j+1])
            {
                swap(ch[j],ch[j+1]);
                swap(group[j],group[j+1]);
                changed[j]=changed[j+1]=true;
                j++;
            }
        }
    }
    cout<<ch;
    return 0;
}