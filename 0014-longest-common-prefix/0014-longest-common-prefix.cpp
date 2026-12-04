class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        if (strs.empty()) return "";

        sort(strs.begin(), strs.end());
        int a = strs.size();

        string n = strs[0];
        string m = strs[a - 1];
        string ans = "";

        for (int i = 0; i < n.size() && i < m.size(); i++) {
            if (n[i] == m[i]) {
                ans += n[i];
            } else {
                break;
            }
        }
        return ans;
    }
};
