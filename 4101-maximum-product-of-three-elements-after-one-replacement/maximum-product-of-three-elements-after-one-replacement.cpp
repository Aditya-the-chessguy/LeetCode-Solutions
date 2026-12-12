class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long max1 = 0, max2 = 0; 
        for (int x : nums) {
            long long a = llabs((long long)x);
            if (a > max1) {
                max2 = max1;
                max1 = a;
            } else if (a > max2) {
                max2 = a;
            }
        }
        return 100000LL * max1 * max2;
    }
};