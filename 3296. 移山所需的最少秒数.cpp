#include <algorithm>
#include <cmath>
class Solution {
public:
    long long minNumberOfSeconds(int mountainHeight, vector<int>& workerTimes) {
        constexpr double eps = 1e-7;

        int maxWorkerTimes = *ranges::max_element(workerTimes);
        long long left = 1, right = static_cast<long long>(maxWorkerTimes) * mountainHeight * (mountainHeight + 1) / 2;
        long long ans = 0;

        while (left <= right) {
            long long mid = (left + right) / 2;
            long long cnt = 0;
            for (int t : workerTimes) {
                long long work = mid / t;
                // The max k: 1+2+...+k <= work
                long long k = (-1.0 + sqrt(1 + work * 8)) / 2 + eps;
                cnt += k;
            }
            if (cnt >= mountainHeight) {
                ans = mid;
                right = mid - 1;
            } else {
                left = mid + 1;
            }
        }
        return ans;
    }
};
