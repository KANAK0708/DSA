#include <cmath>
#include <string>

using namespace std;

class Solution {
public:
    string makeGood(string s) {
        string ans;
        for (char c : s) {
            if (!ans.empty() && abs(static_cast<int>(ans.back()) - static_cast<int>(c)) == 32) {
                ans.pop_back();
            } else {
                ans.push_back(c);
            }
        }
        return ans;
    }
};