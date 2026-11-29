class Solution {
public:
    bool isPalindrome(string s) {
        char* left = &s[0];
        char* right = &s[s.size() - 1];
 
        while (left < right) {
            if (!std::isalnum(*left)) {
                ++left;
                continue;
            }
            if (!std::isalnum(*right)) {
                --right;
                continue;
            }
            if (std::tolower(*left) != std::tolower(*right)) {
                return false;
            }

            ++left;
            --right;
        }

        return true;
    }
};