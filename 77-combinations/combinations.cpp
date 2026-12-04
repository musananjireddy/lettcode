class Solution {
public:
    void slove(int start,int k,vector<int>&arr,vector<int>&res,vector<vector<int>>&ans){
        if(res.size()==k){
            ans.push_back(res);
            return;
        }
        for(int i=start;i<arr.size();i++){
            res.push_back(arr[i]);
            slove(i+1,k,arr,res,ans);
            res.pop_back();
        }
    
   }
    vector<vector<int>> combine(int n, int k) {
        vector<int>arr;
        for(int i=1;i<=n;i++){
            arr.push_back(i);
        }
        vector<vector<int>>ans;
        vector<int>res;
        slove(0,k,arr,res,ans);
        return ans;
        
    }
};