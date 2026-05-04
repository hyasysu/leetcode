#include <algorithm>
#include <iterator>
#include <set>

class NumSet {
private:
    int k = 0;
    long long sum = 0;
    multiset<int> st1, st2;

public:
    NumSet(int k) : k(k), sum(0) {}

    void adjust() {
        while (st1.size() < k && st2.size() > 0) {
            int x = *(st2.begin());
            st1.emplace(x);
            sum += x;
            st2.erase(st2.begin());
        }
        while (st1.size() > k) {
            int x = *prev(st1.end());
            st2.emplace(x);
            st1.erase(prev(st1.end()));
            sum -= x;
        }
    }

    void add(int x) {
        if (!st2.empty() && x >= *(st2.begin())) {
            st2.emplace(x);
        } else {
            st1.emplace(x);
            sum += x;
        }
        adjust();
    }

    void erase(int x) {
        auto it = st1.find(x);
        if (it != st1.end()) {
            st1.erase(it);
            sum -= x;
        } else {
            st2.erase(st2.find(x));
        }
        adjust();
    }

    long long get_sum() { return sum; }
};

class Solution {
public:
    long long minimumCost(vector<int> &nums, int k, int dist) {
        int n = static_cast<int>(nums.size());
        NumSet cnt(k - 2);
        for (int i = 1; i < k - 1; ++i) {
            cnt.add(nums[i]);
        }

        long long ans = cnt.get_sum() + nums[k - 1];
        for (int i = k; i < n; ++i) {
            int j = i - dist - 1;
            if (j > 0) {
                cnt.erase(nums[j]);
            }
            cnt.add(nums[i - 1]);
            ans = min(ans, cnt.get_sum() + nums[i]);
        }
        return ans + nums[0];
    }
};
