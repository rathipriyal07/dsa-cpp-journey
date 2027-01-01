class Solution {
public:
    bool isPalindrome(string s) {
        string result = "";

        for (int i = 0; i < s.length(); i++) {
            if (isalnum(s[i])) {
                result.push_back(tolower(s[i]));
            }
        }

        int start = 0;
        int end = result.length() - 1;

        while (start < end) {
            if (result[start] != result[end]) {
                return false;
            }

            start++;
            end--;
        }

        return true;
    }
};