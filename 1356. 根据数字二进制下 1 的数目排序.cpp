#include <algorithm>
#include <bit>
#include <cstdint>
#include <sys/types.h>
#include <utility>
class Solution {
public:
    vector<int> sortByBits(vector<int> &arr) {
        ranges::sort(arr, {}, [](int x) { return pair(popcount((uint32_t)x), x); });
        return arr;
    }
};
