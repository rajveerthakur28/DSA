class Solution {
    bool power(int n){
        if(n == 1){
            return true;
        }
        if(n <= 1 || n%2 != 0){
            return false;
        }
        
         bool flag = power(n/2);
         return flag;
    }
public:
    bool isPowerOfTwo(int n) {
    
       bool ans = power(n);

       return ans;
        
    }
};