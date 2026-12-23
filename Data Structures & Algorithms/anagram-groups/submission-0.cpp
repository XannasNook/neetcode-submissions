class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> hash;
        for (string str : strs)
        {
            string sorted = str;
            std::sort(sorted.begin(), sorted.end());
            if (hash.contains(sorted))
                hash[sorted].push_back(str);
            else
                hash.insert({sorted, vector<string>({str})});
        }
        vector<vector<string>> output;
        for (const auto& entry : hash)
        {
            output.push_back(entry.second);
        }
        return output;
    }
};
