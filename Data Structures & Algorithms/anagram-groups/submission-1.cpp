class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> groups;

        for (const string& s : strs) {
            vector<int> count(26, 0);
            for (int i = 0; i < s.size(); i++) {
                count[s[i] - 'a']++;
            }
            string key;
            for (int x : count) {
                key += to_string(x) + "#";
            }
            groups[key].push_back(s);
        }
        vector<vector<string>> result;

        for (const auto& entry : groups) {
            result.push_back(entry.second);
        }
        return result;
    }
};
