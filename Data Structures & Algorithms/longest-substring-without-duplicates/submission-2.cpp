class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_set<char> seen;
        int left=0;
        int res=0;
        for(size_t right=0;right<s.length();right++)
        {
            while(seen.find(s[right])!=seen.end())
            {
                seen.erase(s[left]);
                left+=1;
            }
            seen.insert(s[right]);
            res = max(res, (int)right-left+1);
        }
        return res;
    }
};
