class Solution {
public:
    int countPrimes(int n) {
        if(n<=2){
            return 0;

        }
        vector<bool> primes(n + 1, true);
        primes[0] = false;
        primes[1] = false;
        for (long long p = 2; p * p <= n; ++p) {
        if (primes[p]) {
            for (long long i = p * p; i <= n; i += p) {
                primes[i] = false;
            }
        }
    }
    int count = 0;
        for (int i = 2; i < n; ++i) {
            if (primes[i]) {
                ++count;
            }
        }

        return count;
    }
};