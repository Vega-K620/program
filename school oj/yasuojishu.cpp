#include<iostream>
#include<vector>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    int line,sum=0;
    cin>>line;
    vector<int> excel(line*line);
    int i=0;
    while(sum<line*line)
    {
        cin>>excel[i];
        sum+=excel[i];
        i++;
    }

    int endflag=0;
    for(int flag=0;flag<excel.size();flag++)
    {
        for(int j=0;j<excel[flag];j++)
        {
            if(endflag==line)
            {
                cout<<endl;
                endflag=0;
            }
            if(flag%2==0)
            cout<<0;
            else
            cout<<1;
            endflag++;
        }
    }
    return 0;
}