class Solution {
public:
    vector<int> countMentions(int numberOfUsers, vector<vector<string>> &events) {
        sort(events.begin(), events.end(),
             [](const vector<string> &lth, const vector<string> &rth) {
                 int lthTime = stoi(lth[1]);
                 int rthTime = stoi(rth[1]);
                 if (lthTime != rthTime) {
                     return lthTime < rthTime;
                 }
                 if (rth[0] == "OFFLINE") {
                     return false;
                 }
                 return true;
             });

        vector<int> ans(numberOfUsers);
        vector<int> nextOnlineTime(numberOfUsers);

        for (auto &event : events) {
            int curTime = stoi(event[1]);
            if (event[0] == "MESSAGE") {
                if (event[2] == "ALL") {
                    for (int i = 0; i < numberOfUsers; ++i) {
                        ++ans[i];
                    }
                } else if (event[2] == "HERE") {
                    for (int i = 0; i < numberOfUsers; ++i) {
                        if (nextOnlineTime[i] <= curTime) {
                            ++ans[i];
                        }
                    }
                } else {
                    int index = 0;
                    for (int i = 0; i < static_cast<int>(event[2].size()); ++i) {
                        if (isdigit(event[2][i])) {
                            index = index * 10 + event[2][i] - '0';
                        }
                        if (i + 1 == static_cast<int>(event[2].size()) || event[2][i + 1] == ' ') {
                            ++ans[index];
                            index = 0;
                        }
                    }
                }
            } else {
                int index = stoi(event[2]);
                nextOnlineTime[index] = curTime + 60;
            }
        }
        return ans;
    }
};