class Solution {
public:
    int calculate(string s) {
        long num = 0, last = 0, total = 0;
        char sign = '+';

        for (int i = 0; i < s.size(); i++) {
            char c = s[i];

            if (isdigit(c)) {
                num = num * 10 + (c - '0');
            }

            if ((!isdigit(c) && c != ' ') || i == s.size() - 1) {
                if (sign == '+') {
                    total += last;
                    last = num;
                } else if (sign == '-') {
                    total += last;
                    last = -num;
                } else if (sign == '*') {
                    last = last * num;
                } else if (sign == '/') {
                    last = last / num;
                }
                sign = c;
                num = 0;
            }
        }

        return total + last;
    }
};