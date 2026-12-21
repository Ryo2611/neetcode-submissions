class Solution {
public:
    string minWindow(string s, string t) {
        unordered_map<char, int> need;
        unordered_map<char, int> window;

        for (char c : t) {
            need[c]++;
        }

        int have = 0;
        int required = need.size();
        int left = 0;
        int start = 0;
        int minLength = INT_MAX;

        for (int right = 0; right < s.size(); right++) {
            window[s[right]]++;

            if (need.count(s[right]) &&
                window[s[right]] == need[s[right]]) {
                have++;
            }

            while (have == required) {
                if (right - left + 1 < minLength) {
                    minLength = right - left + 1;
                    start = left;
                }

                window[s[left]]--;

                if (need.count(s[left]) &&
                    window[s[left]] < need[s[left]]) {
                    have--;
                }

                left++;
            }
        }
        return minLength == INT_MAX
            ? "" : s.substr(start, minLength);
    }
};