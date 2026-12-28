 class Solution {
public:
    string longestPalindrome(string s) {
        int bestst = 0;
        int bestlen = 1;

        for (int i = 0; i < s.length(); i++) {

            // Odd length palindrome
            int st = i;
            int end = i;

            while (st >= 0 && end < s.length() && s[st] == s[end]) {
                int currlen = end - st + 1;

                if (currlen > bestlen) {
                    bestlen = currlen;
                    bestst = st;
                }

                st--;
                end++;
            }

            // Even length palindrome
            st = i;
            end = i + 1;

            while (st >= 0 && end < s.length() && s[st] == s[end]) {
                int currlen = end - st + 1;

                if (currlen > bestlen) {
                    bestlen = currlen;
                    bestst = st;
                }

                st--;
                end++;
            }
        }

        return s.substr(bestst, bestlen);
    }
};

