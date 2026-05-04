class Solution {
public:
    int majorityElement(vector<int> &nums) {
        int ans = 0, hp = 0;
        for (int x : nums) {
            if (hp == 0) {
                ans = x;
                hp = 1;
            } else {
                hp += x == ans ? 1 : -1;
            }
        }
        return ans;
    }
};
