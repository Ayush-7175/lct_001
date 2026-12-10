class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
    long long total = reduce(nums.begin(), nums.end(), 0LL);
    long long  prev=0;
    long long final=LLONG_MAX;
        int ans=0;
        for(int i=0;i<n;i++)
        {
            prev=prev+nums[i];
            long long diff=abs(prev/(i+1)-(total-prev)/max(n-i-1,1));
            if(diff<final)
            {
                final=diff;
                ans=i;
            }
        }
        return ans;
    }
};