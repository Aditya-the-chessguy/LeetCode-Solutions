class Solution {
public:
    vector<string> findWords(vector<string>& words) {
        vector<string> ans;
        string rows[3] = {"qwertyuiop", "asdfghjkl", "zxcvbnm"};

        for (string word : words) {
            int row = -1;
            bool ok = true;

            for (char ch : word) {
                char c = tolower(ch);
                int curRow = -1;
                for (int i = 0; i < 3; i++) {
                    for (char r : rows[i]) {
                        if (r == c) curRow = i;
                    }
                }
                if (row == -1) row = curRow;
                else if (row != curRow) { ok = false; break; }
            }
            if (ok) ans.push_back(word);
        }
        return ans;
    }
};