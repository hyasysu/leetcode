class Solution {
public:
    int minCost(int n, vector<vector<int>> &edges) {
        vector<vector<pair<int, int>>> g(n);
        for (auto &e : edges) {
            int x = e[0], y = e[1], w = e[2];
            g[x].emplace_back(y, w);
            g[y].emplace_back(x, w * 2);
        }

        vector<int> dis(n, INT_MAX);
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<>> pq;
        dis[0] = 0;
        pq.emplace(0, 0);

        while (!pq.empty()) {
            auto [dis_x, x] = pq.top();
            pq.pop();
            if (dis_x > dis[x]) {
                continue;
            }
            if (x == n - 1){
                return dis_x;
            }
            for (auto &[y, w] : g[x]) {
                auto new_dis_y = dis_x + w;
                if (new_dis_y < dis[y]) {
                    dis[y] = new_dis_y;
                    pq.emplace(new_dis_y, y);
                }
            }
        }
        return -1;
    }
};
