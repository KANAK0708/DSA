class Solution {
public:
    bool isGoodArray(vector<int>& nums) {
        int currentGCD=nums[0];
        for(size_t i=1;i<nums.size();++i){
            currentGCD=std::gcd(currentGCD,nums[i]);
            if(currentGCD==1){
                return true;
            }
        }

        return currentGCD==1;
    }
};