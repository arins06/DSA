class Solution {
public:
    int reverse(int x) {
        int newn = 0;

        while (x != 0) {
            int rem = x % 10;

            if (newn > INT_MAX / 10 || newn < INT_MIN / 10)
                return 0;

            newn = newn * 10 + rem;
            x = x / 10;
        }

        return newn;
    }
};