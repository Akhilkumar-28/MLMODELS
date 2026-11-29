class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
     vector<int>ans;
     int n=numbers.size();
     int low=0;
     int high=n-1;
     int sum=0;
    while(low<high)
     {
        sum=(numbers[low]+numbers[high]);
     
     if(sum==target)
     { 
        ans.push_back(low+1);
        ans.push_back(high+1);
        return ans;
     }
     else if(sum>target) high--;
     else low++;
     }
     return ans;
    }
};