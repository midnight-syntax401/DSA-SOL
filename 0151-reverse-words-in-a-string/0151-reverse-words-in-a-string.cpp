class Solution {
public:
    string reverseWords(string s) {
        // 1. Reverse the entire string (same as your code)
        reverse(s.begin(), s.end());

        int n = s.length();
        int idx = 0; // Write pointer to build the clean string in-place

        for (int i = 0; i < n; i++) {
            if (s[i] != ' ') {
                // Add a single space before every word except the first one
                if (idx != 0) {
                    s[idx++] = ' ';
                }

                int start = idx;

                // Copy the current word forward, skipping extra spaces
                while (i < n && s[i] != ' ') {
                    s[idx++] = s[i++];
                }

                // 2. Reverse just this word (same as your code)
                reverse(s.begin() + start, s.begin() + idx);
            }
        }

        // Chop off any leftover trailing characters
        s.resize(idx);
        return s;
    }
};