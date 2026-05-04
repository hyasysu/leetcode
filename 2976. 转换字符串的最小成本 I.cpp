#include <algorithm>
#include <cstring>
#include <iostream>
#include <string>
#include <vector>

using namespace std;

class Solution {
public:
    long long minimumCost(string source, string target, vector<char> &original,
                          vector<char> &changed, vector<int> &cost) {
        constexpr int INF = 0x3f3f3f3f;
        int dis[26][26];
        memset(dis, 0x3f, sizeof(dis));
        for (int i = 0; i < 26; ++i) {
            dis[i][i] = 0;
        }
        for (int i = 0; i < static_cast<int>(cost.size()); ++i) {
            int x = original[i] - 'a';
            int y = changed[i] - 'a';
            dis[x][y] = min(dis[x][y], cost[i]);
        }
        for (int k = 0; k < 26; ++k) {
            for (int i = 0; i < 26; ++i) {
                if (dis[i][k] == INF) {
                    continue;
                }
                for (int j = 0; j < 26; ++j) {
                    dis[i][j] = min(dis[i][j], dis[i][k] + dis[k][j]);
                }
            }
        }

        long long ans = 0;
        for (int i = 0; i < static_cast<int>(source.length()); ++i) {
            int d = dis[source[i] - 'a'][target[i] - 'a'];
            if (d == INF) {
                return -1;
            }
            ans += d;
        }
        return ans;
    }
};

int main(int argc, char *argv[]) {
    int dis[26][26] = {0x3f};
    memset(dis, 0x3f, sizeof(dis));
    for (const auto &v : dis) {
        for (int num : v) {
            cout << num << " ";
        }
        cout << endl;
    }
    return 0;
}
