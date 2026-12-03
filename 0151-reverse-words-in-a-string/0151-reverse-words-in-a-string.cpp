class Solution {
public:
    string reverseWords(string s) {
        vector<string> words;
        int i = 0, n = s.length();

        while (i < n && s[i] == ' ') i++;

        while (i < n) {
            string word = "";

            while (i < n && s[i] != ' ') {
                word += s[i++];
            }

            if (!word.empty()) {
                words.push_back(word);
            }
            while (i < n && s[i] == ' ') i++;
        }

        reverse(words.begin(), words.end());
        string result = "";
        for (int j = 0; j < words.size(); j++) {
            result += words[j];
            if (j != words.size() - 1) {
                result += " ";
            }
        }

        return result;
    }
};