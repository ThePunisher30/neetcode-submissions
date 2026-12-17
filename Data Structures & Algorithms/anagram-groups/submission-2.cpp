class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string,vector<string>> hash;
        hash.reserve(strs.size());
        for(const auto& s: strs)
        {
            array<int,26> count{};
            for(char c: s)
            {
                ++count[c-'a'];
            }
            string key;
            key.reserve(54);
            for(int freq:count)
            {
                key.push_back('#');
                key+=to_string(freq);
            }
            hash[key].push_back(s);
        }
        vector<vector<string>> ans;
        ans.reserve(hash.size());
        for(auto& [_,bucket]: hash)
        {
            ans.push_back(move(bucket));
        }
        return ans;
    }
};
