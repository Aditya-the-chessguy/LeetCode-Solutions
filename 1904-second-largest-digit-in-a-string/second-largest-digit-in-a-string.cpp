class Solution {
public:
    int secondHighest(string s) {
        vector<int> nums;
        for(int i=0; i<s.length(); i++) {
            if(isdigit(s[i])) {
                nums.push_back(s[i] - '0');
            }
        }

        if(nums.empty()) return -1;

        int first = -1;
        int second = -1;
        for(int i = 0; i < nums.size(); i++) {
            if(nums[i] > first) {
                second = first;
                first = nums[i]; 
            } else if (nums[i] > second && nums[i] < first) {
                second = nums[i];
            }
        }
        return second;
    }
};