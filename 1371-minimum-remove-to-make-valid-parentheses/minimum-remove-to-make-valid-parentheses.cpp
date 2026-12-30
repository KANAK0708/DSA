class Solution {
public:
    string minRemoveToMakeValid(string s) {
        vector<int> openIndices;
        vector<bool> remove(s.size(), false);

        for (int i = 0; i < static_cast<int>(s.size()); ++i) {
            if (s[i] == '(') {
                openIndices.push_back(i);
            } else if (s[i] == ')') {
                if (!openIndices.empty()) {
                    openIndices.pop_back();
                } else {
                    remove[i] = true;
                }
            }
        }

        for (int idx : openIndices) {
            remove[idx] = true;
        }

        string result;
        result.reserve(s.size());
        for (int i = 0; i < static_cast<int>(s.size()); ++i) {
            if (!remove[i]) {
                result.push_back(s[i]);
            }
        }

        return result;
    }
};