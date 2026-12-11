class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size();
        int m = t.size();
        if (n > m) return false;

        int a = 0; // matched length with 0 replacements
        int b = 0; // matched length with at most 1 replacement

        for (char ch : t) {
            int next_b = (b < n && ch == s[b]) ? b + 1 : b;
            b = max(a + 1, next_b);

            if (a < n && ch == s[a]) {
                a++;
            }
        }

        return b >= n;
    }
};
