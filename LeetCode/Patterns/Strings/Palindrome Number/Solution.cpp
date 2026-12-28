class Solution {
public:
    bool isPalindrome(int x) {
        if (x < 0)
            return false;

        int original = x;
        int revnum = 0;
        while (x != 0) {
            int digit = x % 10;
            x = x / 10;
            if (revnum > INT_MAX / 10)
                return false;
            revnum = revnum * 10 + digit;
        }
        return original == revnum;
    }
};