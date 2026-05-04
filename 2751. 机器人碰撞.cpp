#include <algorithm>
#include <stack>
#include <vector>
class Solution {
public:
    vector<int> survivedRobotsHealths(vector<int>& positions, vector<int>& healths, string directions) {
        int n = static_cast<int>(positions.size());

        vector<int> idx(n);
        iota(idx.begin(), idx.end(), 0);
        ranges::sort(idx, {}, [&](int i) { return positions[i]; });

        stack<int> st;
        for (int i : idx) {
            if (directions[i] == 'R') {
                st.push(i);
                continue;
            }
            while (!st.empty()) {
                int j = st.top();
                if (healths[j] > healths[i]) {
                    healths[i] = 0;
                    healths[j]--;
                    break;
                }
                if (healths[j] == healths[i]) {
                    healths[i] = 0;
                    healths[j] = 0;
                    st.pop();
                    break;
                }
                healths[i]--;
                healths[j] = 0;
                st.pop();
            }
        }

        vector<int> ans;
        for (int h : healths) {
            if (h > 0) {
                ans.push_back(h);
            }
        }
        return ans;
    }
};
