class Solution {
public:
    void slove(vector<int>&candidates,int i,int target,vector<int>&res,vector<vector<int>>&ans){
        if(target==0){
            ans.push_back(res);
            return;
        }
        if(target<0){
            return;
        }
        if(i==candidates.size()){
            return;
        }
        if(candidates[i]<=target){
            res.push_back(candidates[i]);
            slove(candidates,i,target-candidates[i],res,ans);
            res.pop_back();
        }
        slove(candidates,i+1,target,res,ans);
        
    }
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<int>res;
        vector<vector<int>>ans;
        slove(candidates,0,target,res,ans);
        return ans;
        
    }
};