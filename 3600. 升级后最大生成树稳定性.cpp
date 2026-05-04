#include <algorithm>
#include <climits>
#include <vector>

using namespace std;

class UnionFind {
    vector<int> fa;

public:
    int cc;

    UnionFind(int n) : fa(n), cc(n) { iota(fa.begin(), fa.end(), 0); }

    int find(int x) {
        if (fa[x] != x) {
            fa[x] = find(fa[x]);
        }
        return fa[x];
    }

    bool merge(int from, int to) {
        int x = find(from), y = find(to);
        if (x == y) {
            return false;
        }
        fa[x] = y;
        cc--;
        return true;
    }
};

class Solution {
public:
    int maxStability(int n, vector<vector<int>>& edges, int k) {
        UnionFind uf(n);
        UnionFind all_uf(n);
        int min_s1 = INT_MAX;
        for (auto& e : edges) {
            int x = e[0], y = e[1], s = e[2], must = e[3];
            if (must) {
                if (!uf.merge(x, y)) { // 成环
                    return -1;
                }
                min_s1 = min(min_s1, s);
            }
            all_uf.merge(x, y);
        }

        // 不连通
        if (all_uf.cc > 1) {
            return -1;
        }

        int left = uf.cc - 1;
        if (left == 0) {
            return min_s1;
        }

        // Kruskal
        ranges::sort(edges, {}, [](auto& e) { return -e[2]; });
        int ans = min_s1;
        for (auto& e : edges) {
            int x = e[0], y = e[1], s = e[2], must = e[3];
            if (!must && uf.merge(x, y)) {
                ans = min(ans, left > k ? s : s * 2);
                left--;
                if (left == 0) {
                    break;
                }
            }
        }
        return ans;
    }
};
