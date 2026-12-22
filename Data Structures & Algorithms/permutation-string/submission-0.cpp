class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        array<int,26> counts1{};
        array<int,26> counts2{};
        int l=0;
        for(char c: s1)
        {
            counts1[c-'a']++;
        }
        for(size_t r=0;r<s2.length();r++)
        {
            counts2[s2[r]-'a']++;
            if(r-l+1 > (int)s1.length())
            {
                counts2[s2[l]-'a']--;
                l++;
            }
            if(r-l+1 == (int)s1.length())
            {
                if(counts1==counts2)
                {
                    return true;
                }
            }
        }
        return false;
    }
};
