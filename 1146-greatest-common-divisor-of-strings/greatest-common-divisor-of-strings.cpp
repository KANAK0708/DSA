class Solution {
public:
    string gcdOfStrings(string str1, string str2) {
        if(str1+str2!=str2+str1){
            return "";
        }
        int len1=static_cast<int>(str1.size());
        int len2=static_cast<int>(str2.size());
        int minlen=min(len1,len2);
        int k=1;

        for(int i=minlen;i>=1;--i){
            if(len1%i==0 && len2%i==0){
                k=i;
                break;
            }
        }

        return str1.substr(0,k);


    }
};