
class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size();
        int m = t.size();

        if (n > m) return false;

        int i = 0; // Match without replacement
        int j = 0; // Match with one replacement

        for (char c : t) {

            // Match current character
            if (j < n && s[j] == c) {
                j++;
            }

            // Allow one character to be replaced
            if (j < i + 1) {
                j = i + 1;
            }

            // Normal matching
            if (i < n && s[i] == c) {
                i++;
            }
        }

        return j >= n;
    }
};
