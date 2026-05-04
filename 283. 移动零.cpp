class Solution {
public:
    void moveZeroes(vector<int> &nums) {
        auto it = remove(nums.begin(), nums.end(), 0);
        for (; it != nums.end(); ++it) {
            *it = 0;
        }
    }
};