class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int n=nums.size();
        if(n==0) return 0;
        unordered_set<int> a(nums.begin(), nums.end());
        int longest=1;
        for(int num: a)
        {
            if(a.find(num-1)==a.end())
            {
                int cnt=1;
                int x=num;
                while(a.find(x+1)!=a.end())
                {
                    cnt++;
                    x++;
                }
                longest=max(longest,cnt);
            }
        }
        return longest;
    }
};
