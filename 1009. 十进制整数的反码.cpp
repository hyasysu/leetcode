#include <bit>
class Solution {
public:
    int bitwiseComplement(int n) {
        if (n == 0) {
            return 1;
        }
        int w = bit_width(static_cast<uint32_t>(n));
        return ((1 << w) - 1) ^ n;
    }
};
