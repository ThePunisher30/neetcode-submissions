class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        int n=nums.size();
        vector<int> ans;
        unordered_map<int,int> hash;
        for(int num: nums)
        {
            hash[num]++;
        }
        vector<vector<int>> freq(n+1);
        for(const auto& [num,c]: hash)
        {
            freq[c].push_back(num);
        }
        for(int i=n;i>=1 && (int) ans.size()<k;i--)
        {
            for(int n: freq[i])
            {
                ans.push_back(n);
            }
        }
        return ans;
    }
};
