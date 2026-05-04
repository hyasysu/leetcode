class Solution {
public:
    int getMinDistance(vector<int>& nums, int target, int start) {
        for (int k = 0;; ++k) {
            if (start >= k && nums[start - k] == target || start + k < nums.size() && nums[start + k] == target) {
                return k;
            }
        }
    }
};
