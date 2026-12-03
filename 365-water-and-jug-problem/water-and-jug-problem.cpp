class Solution {
public:
    bool canMeasureWater(int x, int y, int target) {
        if(target>x+y){
            return false;
        }
        if(target==0){
             return true;
        }
       
        return target%findGCD(x,y)==0;
        
    
    }
private:
        int findGCD(int a,int b){
        while(b!=0){
            int rem=a%b;
            a=b;
            b=rem;
        }
        return a;
    
    }
};