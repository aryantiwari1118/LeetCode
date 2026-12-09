class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        bool allowed[128][128] = {};

        for (auto& m : mappings) {
            allowed[(unsigned char)m[0]][(unsigned char)m[1]] = true;
        }

        int n = s.size();
        int m = sub.size();

        for (int start = 0; start <= n - m; start++) {
            bool valid = true;

            for (int j = 0; j < m; j++) {
                if (sub[j] == s[start + j]) continue;

                if (!allowed[(unsigned char)sub[j]][(unsigned char)s[start + j]]) {
                    valid = false;
                    break;
                }
            }

            if (valid) return true;
        }

        return false;
    }
};