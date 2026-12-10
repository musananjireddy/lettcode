class Solution {
public:
    void slove(int i ,vector<int>& nums,vector<int>& arr,vector<vector<int>>& ans){
        if(i==nums.size()){
            ans.push_back(arr);
            return;
        }
        arr.push_back(nums[i]);
        slove(i+1,nums,arr,ans);
        arr.pop_back();
        int idx=i;
        idx++;
       
        while(idx<nums.size() && nums[idx]==nums[idx-1]){
            idx++;

        }
        slove(idx,nums,arr,ans);
    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        int n = nums.size();
        vector<int>arr;
        vector<vector<int>>ans;
        sort(nums.begin(),nums.end());
        slove(0,nums,arr,ans);
        return ans;
        
    }
};