class Solution {
public:
    bool isIsomorphic(string s, string t) {
        int mapS[256] = {0};
        int mapT[256] = {0};

        for (int i = 0; i < s.size(); ++i) {
            unsigned char cs = s[i];
            unsigned char ct = t[i];

            if (mapS[cs] != mapT[ct]) {
                return false;
            }

            // Store i + 1 so index 0 stays reserved as "unseen"
            mapS[cs] = i + 1;
            mapT[ct] = i + 1;
        }

        return true;
        
    }
};