#include<iostream>
#include<vector>
int wayx[4]={-1,1,0,0};
int wayy[4]={0,0,-1,1};

int main()
{
    int n,m,c;
    std::cin>>n>>m>>c;
    std::vector<int> color(m);
    std::vector<std::vector<int>> map(n);
    std::vector<std::vector<bool>> body(n);
    std::pair<int,int> head={4,0};
    int way=1;
    for(int i=0;i<m;i++)
    std::cin>>color[i];
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        body[i].push_back(false);
    }
    body[0][0]=body[1][0]=body[2][0]=body[3][0]=body[4][0]=true;
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            int num;
            std::cin>>num;
            map[i].push_back(num);
        }
    }

    bool up=false;
    while(head.second<n)
    {
        if(head.first==n-1&&!up)//到达底部右转
        {
            if(head.second<n-1)
            {
                std::cout << 'R' << "\n";
                head.first  += wayx[3]; // way=3 是 R
                head.second += wayy[3];
                up = true; // 标记改为向上
            } else break; // 右边没路了，退出
        }
        else if(head.first==0&&up)//到达顶部右转
        {
            if(head.second < n - 1)
            {
                std::cout << 'R' << "\n";
                head.first  += wayx[3];
                head.second += wayy[3];
                up = false; // 标记改为向下
            } else break;
        }
        else if(!up)
        {
            std::cout << 'D' << "\n";
            head.first  += wayx[1]; // way=1 是 D
            head.second += wayy[1];
        }
        else if(up)
        {
            std::cout << 'U' << "\n";
            head.first  += wayx[0]; // way=0 是 U
            head.second += wayy[0];
        }
        else
        break;
    }
    return 0;
}