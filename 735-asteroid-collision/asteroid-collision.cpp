class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        vector<int> st;

        for (int ast : asteroids) {
            bool alive = true;

            while (alive && ast < 0 && !st.empty() && st.back() > 0) {
                if (st.back() < -ast) {
                    // Top asteroid is smaller: it explodes, keep checking
                    st.pop_back();
                } else if (st.back() == -ast) {
                    // Equal size: both explode
                    st.pop_back();
                    alive = false;
                } else {
                    // Current asteroid is smaller: it explodes
                    alive = false;
                }
            }

            if (alive) {
                st.push_back(ast);
            }
        }

        return st;
    }
};