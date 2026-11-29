class Solution {
public:
    int maxArea(vector<int>& height) {
        int maxAr=0;
        int left=0,right=height.size()-1;
        while(left<right)
        {
            int h=min(height[left],height[right]);
            int width=right-left;
            int area=h*width;
            maxAr=max(maxAr,area);
            if(height[left]<=height[right]) left++;
            else right--;
        
        }
        return maxAr;
    }
};