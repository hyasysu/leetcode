class Solution {
public:
    char findKthBit(int n, int k) {
        if (k % 2) {
            return '0' + k / 2 % 2;
        }
        k /= k & -k;
        return '1' - k / 2 % 2;
    }
};
