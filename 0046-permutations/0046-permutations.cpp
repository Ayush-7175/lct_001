class Solution {
public:
void perms(vector<int>&nums,int indx,vector<vector<int>>&ans )
{
    if(indx==nums.size())
    {
        ans.push_back({nums});
    }
 for(int i=indx;i<nums.size();i++)
 {
    swap(nums[indx],nums[i]);
    perms(nums,indx+1,ans);
    swap(nums[i],nums[indx]);
 }
}
    vector<vector<int>> permute(vector<int>& nums) {
       vector<vector<int>> ans;
       perms(nums,0,ans);
       return ans;
    }
};