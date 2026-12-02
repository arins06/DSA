class Solution {
public:
    bool isPowerOfTwo(int n) {
        int flag=0;
       for(int i=0;i<31;i++){
        int num = pow(2,i);
        if(n==num){
            return true;
        }
       }
       return false;
       
    }
};