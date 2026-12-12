class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int  n = nums.size();
        vector<int>ans;
        for(int i=0;i<n;i++){
            ans.push_back(abs(nums[i]));

        }
        int p1=0,p2=0;
        sort(ans.begin(),ans.end());
        for(int i=0;i<n;i++){
            if(ans[n-1]==abs(nums[i])){
                p1 = nums[i];
                break;

            }
        }
        for(int i=0;i<n;i++){
            if(ans[n-2]==abs(nums[i])){
                p2 = nums[i];
                break;

            }
        }
        long long max_val = LLONG_MIN;
        long long  res1 = (long long)p1*(long long)p2*100000;
        max_val = max(max_val,res1);
        long long res2  =(long long)p1*(long long)p2*(-100000);
        max_val = max(max_val,res2);
        return max_val;

        
        
    }
};