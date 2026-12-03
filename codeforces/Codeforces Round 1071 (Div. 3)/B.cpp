#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main()
{
    int t;cin>>t;//测试数据个数

    for(int i=0;i<t;i++)
    {
        int k;//一组数据经过多少楼层
        cin>>k;
        vector<int> num_s(k);//使用局部变量
        for(int j=0;j<k;j++)//输入经过楼层
        cin>>num_s[j];

        //第一次思考错了是必须按照给定的顺序所以不排序sort(num_s.begin(),num_s.end());//给楼层排序
        //既然只能删除一层，就必须让删除这一层的前后差减小得最多

        //既然这样就枚举删除每一层所减少的时间
        //算的同时可以顺便就把和求了，遍历完一遍之后减去收益最大的楼层获得的时间就是结果
        int maxtime=0;
        int sum=0;
        maxtime=abs(num_s[0]-num_s[1]);
        for(int n=1;n<k-1;n++)
        {
            int num=0;
            num=abs(abs(num_s[n-1]-num_s[n+1])-(abs(num_s[n-1]-num_s[n])+abs(num_s[n]-num_s[n+1])));
            //（数n-1与数n+1的差）与（（数n-1与数n的差）与（数n与数n+1的差）的和）的差
            maxtime=max(maxtime,num);
            sum+=abs(num_s[n]-num_s[n-1]);
            
        }
        maxtime=max(maxtime,abs(num_s[k-1]-num_s[k-2]));
        sum+=abs(num_s[k-1]-num_s[k-2]);

        sum-=maxtime;
        cout<<sum<<"\n";
    }

    return 0;
}