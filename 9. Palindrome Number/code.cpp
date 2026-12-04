class Solution {
public:
    bool isPalindrome(int x) {
        int rev = 0,num=x;
        if(num<0)
        {
            return false;
        }
        while (num!=0)
        {
            int dig = num%10;
            num/=10;

            if (rev > INT_MAX / 10 || 
                (rev == INT_MAX / 10 && dig > 7))
                return 0;

            

            rev = rev*10+dig;
        }
        if(rev==x)
        {
            return true;
        }
        else{
            return false;
        }
    }
};