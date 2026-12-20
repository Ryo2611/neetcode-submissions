class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int m = s1.size();
        int n = s2.size();
        if (m > n) return false;
        vector<int> target(26, 0);
        vector<int> window(26, 0);
        for (int i = 0; i < m; i++) {
            target[s1[i] - 'a']++;
        }
        int left = 0;
        for (int right = 0; right < n; right++) {
            window[s2[right] - 'a']++;
            if (right - left + 1 > m) {
                window[s2[left] - 'a']--;
                left++;
            }
            if (target == window) {
                return true;
            }
        }
        return false;
    }
};
