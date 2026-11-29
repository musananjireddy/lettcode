class Solution {
public:
    void slove(vector<int>& nums,vector<vector<int>>&pair,vector<int>& res,vector<int>& visited, set<vector<int>>&st){
        if(res.size()==nums.size()){
            if(st.count(res)==0){
                st.insert(res);
                pair.push_back(res);
            }
        return;

        }
        for(int i=0;i<nums.size();i++){
            if(visited[i]==0){
                visited[i]=1;
                res.push_back(nums[i]);
                slove(nums,pair,res,visited,st);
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
        set<vector<int>>st;
        slove(nums,pair,res,visited,st);
        return pair;

        
    }
};