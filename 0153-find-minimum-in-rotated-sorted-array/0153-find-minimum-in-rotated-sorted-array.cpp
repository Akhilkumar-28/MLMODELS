class Solution {
public:
    int findMin(vector<int>& nums) {
        //int mini=INT_MAX;
        int low=0;
        int high=nums.size()-1;
        while(low<high)
        {
            int mid=(low+high)/2;
            if(nums[mid]>nums[high])
            {
                low=mid+1;
                //mini=min(nums[mid],mini);
            }
            else if(nums[mid]<nums[high])
            {
                high=mid;
                //mini=min(nums[mid],mini);

            }
        }
        return nums[low];
    }
};