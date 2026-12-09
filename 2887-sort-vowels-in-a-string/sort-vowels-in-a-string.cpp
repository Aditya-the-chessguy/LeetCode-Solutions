class Solution {
public:
    string sortVowels(string s) {
        vector<char> vowels;
        vector<int> idx;
        for (int i = 0; i < s.size(); i++) {
            char c = s[i];
            if (c=='A'||c=='E'||c=='I'||c=='O'||c=='U'||
                c=='a'||c=='e'||c=='i'||c=='o'||c=='u') {
                vowels.push_back(c);
                idx.push_back(i);
            }
        }
        sort(vowels.begin(), vowels.end());
        for (int i = 0; i < vowels.size(); i++) {
            s[idx[i]] = vowels[i];
        }
        return s;
    }
};