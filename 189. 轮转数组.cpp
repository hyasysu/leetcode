class Solution {
public:
    void rotate(vector<int> &nums, int k) {
        int n = static_cast<int>(nums.size());
        k = k % n;
        int cnt = gcd(k, n);
        for (int i = 0; i < cnt; ++i) {
            int cur = i;
            int temp = nums[i];
            do {
                int next = (cur + k) % n;
                swap(nums[next], temp);
                cur = next;
            } while (i != cur);
        }
    }
};