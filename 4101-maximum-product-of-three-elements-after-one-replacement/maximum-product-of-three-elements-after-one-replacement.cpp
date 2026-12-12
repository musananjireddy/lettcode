class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int  n = nums.size();
        long long max_val = LLONG_MIN;
        sort(nums.begin(),nums.end());
        long long res1 =(long long) nums[0]*(long long)nums[1]*100000;
        max_val = max(max_val,res1);
        
        long long ress1= (long long)nums[0]*(long long)nums[1]*(-100000);
        max_val = max(max_val,ress1);

        
        long long res2 = (long long)nums[n-1]*(long long)nums[n-2]*100000;
        max_val = max(max_val,res2);
        long  long ress2 = (long long)nums[n-1]*(long long)nums[n-2]*(-100000);
        max_val = max(max_val,ress2);
        long long res3 = (long long)nums[0]*(long long)nums[n-1]*100000;
        max_val = max(max_val,res3);
        long long ress3 = (long long)nums[0]*(long long)nums[n-1]*(-100000);
        max_val = max(max_val,ress3);
        // long long res4 = (long long)nums[1]*(long long)nums[n-1]*(100000);
        // max_val = max(max_val,res4);
        // long long ress4 = (long long)nums[1]*(long long)nums[n-1]*(-100000);
        // max_val = max(max_val,ress4);
        return max_val;
        
    }
};
        
        
    