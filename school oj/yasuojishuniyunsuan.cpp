#include<iostream>
#include<string>
#include<vector>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    string firstline;
    cin>>firstline;
    int line=firstline.length();
    vector<int> excel(line*line);
    vector<string> theline(line);
    theline[0]=firstline;
    for(int i=0;i<line-1;i++)
    {
        cin>>theline[i+1];
    }
    for(int i=0;i<line;i++)
    {
        for(int j=0;j<line;j++)
        {
            excel[j+i*line]=theline[i][j];
        }
    }
    cout<<line<<" ";
    int add=1;
    if(excel[0]=='1')
    cout<<"0 ";
    for(int i=0;i<line*line;i++)
    {
        if(i==line*line-1)
        {
            cout<<add;
            return 0;
        }
        if(excel[i]!=excel[i+1])
        {
            cout<<add<<" ";
            add=1;
        }
        else if(excel[i]==excel[i+1])
        add++;
    }
}