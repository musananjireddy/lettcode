class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n = nums.size();
        int m = operations.size();
        vector<int>first;
        for(int i=0;i<m;i++){
            first.push_back(operations[i][0]);
        }
        vector<int>second;
        for(int i=0;i<m;i++){
            second.push_back(operations[i][1]);
        }
        unordered_map<int,int>mp;
        for(int i=0;i<n;i++){
            mp[nums[i]]=i;
        }
 
        for(int i=0;i<m;i++){
            if(mp.find(first[i])!=mp.end()){
                int idx = mp[first[i]];
                nums[mp[first[i]]]=second[i];
                mp.erase(first[i]);
                mp[second[i]]=idx;
            }
          
        }
        return nums;

        
    }
};