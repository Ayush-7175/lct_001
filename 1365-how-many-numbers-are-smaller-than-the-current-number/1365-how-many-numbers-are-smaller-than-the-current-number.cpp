class Solution {
public:
    vector<int> smallerNumbersThanCurrent(vector<int>& nums) {
        vector<int> s=nums;
        sort(nums.begin(),nums.end());
        unordered_map<int,int> ind;
        for(int i=0;i<nums.size();i++)
        {
            if(ind.find(nums[i])==ind.end()){
                ind[nums[i]]=i;
            }
        }
        vector<int> ans;
    for (int num : s) {
            ans.push_back(ind[num]);
        }
        return ans;
    }
};