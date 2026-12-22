class Solution {
public:
    int characterReplacement(string s, int k) {
        array<int,26> count{};
        int l=0;
        int maxFreq = 0;
        int res=0;
        for(size_t r=0; r<s.length();r++)
        {
            count[s[r]-'A']++;
            maxFreq = max(maxFreq, count[s[r]-'A']);
            while((r-l+1)-maxFreq>k)
            {
                count[s[l]-'A']--;
                l++;
            }
            res = max(res, (int)r-l+1);
        }
        return res;
    }
};
