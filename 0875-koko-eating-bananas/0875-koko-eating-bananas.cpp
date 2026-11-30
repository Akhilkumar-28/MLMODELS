class Solution {
public:
    long long timeRequired(vector<int>& piles, int k)
    {
        long long totalTime=0;
        for(int i=0;i<piles.size();i++)
        {
            totalTime+=ceil((double)piles[i]/k);
        }
        return totalTime;
    }
    int minEatingSpeed(vector<int>& piles, int h) {
           int low=1;
           int high=*max_element(piles.begin(),piles.end());
           int ans=0;
           while(low<=high)
           {
            int mid=(low+high)/2;
            long long  totalHours=timeRequired(piles,mid);
            if(totalHours<=h)
            {
                ans=mid;
                high=mid-1;
            }
            else
            {
                low=mid+1;
            }
           }
           return ans;
    }
};