class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> anagramGroups;
        
        // 1. Group words by their sorted character signature
        for (string& word : strs) {
            string key = word;
            sort(key.begin(), key.end());
            anagramGroups[key].push_back(word);
        }
        
        // 2. Collect all grouped lists into the final result
        vector<vector<string>> result;
        for (auto& pair : anagramGroups) {
            result.push_back(pair.second);
        }
        
        return result;
    }
};
