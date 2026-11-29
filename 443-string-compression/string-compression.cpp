class Solution {
public:
    int compress(vector<char>& chars) {
        int left = 0;
        int right = 0;
        char current;
        int count;

        while (right < chars.size()) {
            current = chars[right];
            count = 0;

            while (right < chars.size() && chars[right] == current) {
                ++right;
                ++count;
            }

            chars[left++] = current;

            if (count > 1) {
                for (char digit : to_string(count)) {
                    chars[left++] = digit;
                }
            }
        }

        return left;
    }
};