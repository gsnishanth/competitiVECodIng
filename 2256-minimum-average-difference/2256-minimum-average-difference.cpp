class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        long long avgMini=INT_MAX;
        long long sum=0;
        long long ans=0;
        long long rem=0;
        for(auto num:nums)
        {
            rem+=num;
        }
        for(int i=0;i<n;i++)
        {
            sum+=nums[i];
            rem-=nums[i];
            long long leftAvg=sum/(i+1);
            long long rightAvg=0;
            if(i!=n-1)
            {
                rightAvg=rem/(n-i-1);
            }
            long long avg=abs(leftAvg-rightAvg);
            if(avgMini>avg)
            {
                avgMini=avg;
                ans=i;
            } 
        }
        return ans;
    }
};