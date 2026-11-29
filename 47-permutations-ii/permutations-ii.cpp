class Solution {
public:
    void slove(vector<int>& nums,vector<vector<int>>&pair,vector<int>& res,vector<int>& visited){
        if(res.size()==nums.size()){
                pair.push_back(res);
                return;

        }
        for(int i=0;i<nums.size();i++){
            if(visited[i]==0){
                visited[i]=1;
                res.push_back(nums[i]);
                slove(nums,pair,res,visited);
                res.pop_back();
                visited[i]=0;
            }
        }
    }
    vector<vector<int>> permuteUnique(vector<int>& nums) {
        int n = nums.size();
        vector<vector<int>>pair;
        vector<int>res;
        vector<int>visited(n,0);
        slove(nums,pair,res,visited);
        set<vector<int>>st;
        vector<vector<int>>ans;
        for(auto &x:pair){
            if(st.count(x)==0){
                st.insert(x);
                ans.push_back(x);
            }
        }

        return ans;

        
    }
};