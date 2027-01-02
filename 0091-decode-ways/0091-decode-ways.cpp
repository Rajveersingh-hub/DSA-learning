class Solution {
public:
    int helper(string &s, int i, vector<int>& dp) {
        if (i == s.length()) {
            return 1;
        }

        if (dp[i] != -1) {
            return dp[i];
        }

        dp[i] = 0;

        // single digit
        if (s[i] != '0') {
            dp[i] += helper(s, i + 1, dp);
        }

        // two digits
        if (i + 1 < s.length()) {
            int num = (s[i] - '0') * 10 + (s[i + 1] - '0');

            if (num >= 10 && num <= 26) {
                dp[i] += helper(s, i + 2, dp);
            }
        }

        return dp[i];
    }

    int numDecodings(string s) {
        if (s[0] == '0') {
            return 0;
        }

        vector<int> dp(s.length(), -1);

        return helper(s, 0, dp);
    }
};