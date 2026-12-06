class Solution {
private:
    bool isPrime(int n) {
        if (n <= 1) {
            return false;
        }
        for (long long d = 2; d * d <= n; ++d) {
            if (n % d == 0) {
                return false;
            }
        }
        return true;
    }

public:
    int diagonalPrime(vector<vector<int>>& nums) {
        int n = static_cast<int>(nums.size());
        int maxPrime = 0;

        for (int i = 0; i < n; ++i) {
            int val1 = nums[i][i];
            if (val1 > maxPrime && isPrime(val1)) {
                maxPrime = val1;
            }

            int val2 = nums[i][n - i - 1];
            if (val2 > maxPrime && isPrime(val2)) {
                maxPrime = val2;
            }
        }

        return maxPrime;
        
    }
};