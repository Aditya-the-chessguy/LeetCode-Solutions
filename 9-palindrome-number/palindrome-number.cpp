class Solution {
public:
    bool isPalindrome(int x) {
        if (x < 0 ||x==10) {
            return false;
        }
        long long n = 0;
        long long m = x;
        long long place = 1;
        while (x) {
            n = n * 10 + x % 10;
            x /= 10;
        }
        return n == m;
    }
};