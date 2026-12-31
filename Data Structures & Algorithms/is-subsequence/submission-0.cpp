class Solution {
   public:
    bool isSubsequence(string s, string t) {
        int s_len = s.length();
        int t_len = t.length();

        int j = 0;

        for (int i = 0; i < s_len; i++) {
            bool found = false;
            while (j < t_len) {
                if (s[i] == t[j]) {
                    found = true;
                    j++;
                    break;
                }
                j++;
            }

            if (found == false) {
                return false;
            }
        }
        return true;
    }
};