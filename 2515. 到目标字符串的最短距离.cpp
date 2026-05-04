class Solution {
public:
    int closestTarget(vector<string>& words, string target, int startIndex) {
        int n = static_cast<int>(words.size());
        for (int k = 0; k <= n / 2; ++k) {
            if (words[(startIndex - k + n) % n] == target || words[(startIndex + k) % n] == target) {
                return k;
            }
        }
        return -1;
    }
};
