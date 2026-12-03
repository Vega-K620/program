#include <iostream>
#include <vector>
#include <queue>
using namespace std;

const int MAXN = 100005;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    
    int N;
    cin >> N;
    
    vector<int> first(N), second(N), third(N);
    vector<int> pos(N + 1); // 第一行中每个数字的位置
    
    // 读入数据
    for (int i = 0; i < N; i++) {
        cin >> first[i];
        pos[first[i]] = i;
    }
    for (int i = 0; i < N; i++) {
        cin >> second[i];
    }
    for (int i = 0; i < N; i++) {
        cin >> third[i];
    }
    
    // 构建依赖图
    vector<vector<int>> adj2(N + 1), adj3(N + 1);
    vector<int> in_deg2(N + 1, 0), in_deg3(N + 1, 0);
    
    // 第二行的依赖
    for (int i = 0; i < N; i++) {
        int u = first[i];    // 第一行这个位置的数字
        int v = second[i];   // 第二行这个位置的数字
        adj2[u].push_back(v);
        in_deg2[v]++;
    }
    
    // 第三行的依赖
    for (int i = 0; i < N; i++) {
        int u = first[i];    // 第一行这个位置的数字
        int v = third[i];    // 第三行这个位置的数字
        adj3[u].push_back(v);
        in_deg3[v]++;
    }
    
    // 初始所有数字都在集合中
    vector<bool> in_set(N + 1, true);
    int remaining = N;
    
    // 队列处理需要删除的数字
    queue<int> q;
    
    // 初始化：找到在某个图中入度为0的数字
    for (int i = 1; i <= N; i++) {
        if (in_deg2[i] == 0 || in_deg3[i] == 0) {
            q.push(i);
            in_set[i] = false;
            remaining--;
        }
    }
    
    // 拓扑删除过程
    while (!q.empty()) {
        int u = q.front();
        q.pop();
        
        // 处理第二图中u指向的节点
        for (int v : adj2[u]) {
            if (in_set[v]) {
                in_deg2[v]--;
                if (in_deg2[v] == 0 && in_set[v]) {
                    in_set[v] = false;
                    remaining--;
                    q.push(v);
                }
            }
        }
        
        // 处理第三图中u指向的节点
        for (int v : adj3[u]) {
            if (in_set[v]) {
                in_deg3[v]--;
                if (in_deg3[v] == 0 && in_set[v]) {
                    in_set[v] = false;
                    remaining--;
                    q.push(v);
                }
            }
        }
    }
    
    // 最少删除的列数 = 总列数 - 保留的列数
    // 保留的列数 = 最终集合中的数字个数（因为第一行每个数字对应一列）
    cout << N - remaining << endl;
    
    return 0;
}