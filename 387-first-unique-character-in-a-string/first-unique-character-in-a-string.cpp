class Solution {
public:
    int firstUniqChar(string s) {
        vector<int> count(26, 0);
        
        // Count frequencies
        for (char c : s) {
            count[c - 'a']++;
        }
        
        // Find the first unique character
        for (int i = 0; i < s.length(); i++) {
            if (count[s[i] - 'a'] == 1) {
                return i;
            }
        }
        
        return -1;
    }
};