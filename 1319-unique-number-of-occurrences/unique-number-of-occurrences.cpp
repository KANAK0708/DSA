class Solution {
public:
    bool uniqueOccurrences(vector<int>& arr) {
        unordered_map<int,int> mp;
        unordered_set<int> st;

        for(int x : arr) {
            mp[x]++;

        }
        for(auto p : mp) {

            int freq = p.second;

            if(st.find(freq)!=st.end()){
                return false;
            
            }
            st.insert(freq);
        }

        return true;
    }
};