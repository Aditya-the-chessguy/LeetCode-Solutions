class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int, int> M;
        for (int b : bulbs) {
            M[b]++;
        }
        vector<int> ans;
        for (auto& it : M) {
            if (it.second % 2 != 0) {
                ans.push_back(it.first);
            }
        }
        sort(ans.begin(), ans.end());
        return ans;
    }
};