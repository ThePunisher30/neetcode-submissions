class Solution {
public:
    int maxArea(vector<int>& heights) {
       int l=0, r=heights.size()-1;
       int maxArea=0;
       while(l<r)
       {
            int h = min(heights[l],heights[r]);
            int b = r-l;
            int area=h*b;
            maxArea=max(area,maxArea);
            if(heights[l]<heights[r])
            {
                l++;
            }
            else
            {
                r--;
            }
       }
       return maxArea; 
    }
};
