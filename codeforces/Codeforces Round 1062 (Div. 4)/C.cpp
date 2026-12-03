#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main()
{
    int t;cin>>t;
    for(int i=0;i<t;i++)
    {
        int n;cin>>n;
        vector<int> num_s(n);
        bool flag=false;
        for(int j=0;j<n;j++)//读入数据
        {
            cin>>num_s[j];
        }
//可以发现只要有奇偶同时存在，就可以通过交换得到任何排列，也就是可以排列得出结果
        for(int j=1;j<n;j++)//查看数据是否存在奇偶不同的元素
        {
            if(num_s[j]%2!=num_s[j-1]%2)
            {
                flag=true;
                break;
            }
        }

        if(flag)//flag为true就说明存在所以可以排序，否则不存在就无法交换
        {
            sort(num_s.begin(),num_s.end());
            for(int j=0;j<n;j++)
            cout<<num_s[j]<<' ';
            cout<<"\n";
        }
        else
        {
            for(int j=0;j<n;j++)
            cout<<num_s[j]<<' ';
            cout<<"\n";
        }
    }
    return 0;
}