class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int  n = nums.size();
        int max1=0,max2=0;
        for(int i=0;i<n;i++){
            int val = abs(nums[i]);
            if(val>=max1){
                max2=max1;
                max1=val;
            }
            else if(max2<=val){
                max2=val;
            }

            


        }
        long long max_val= 0;
        long long res1= (long long)max1*(long long)max2*100000;
        long long res2= (long long)max1*(long long)max2*(-100000);
        return max(res1,res2);

        
    }
};
        
        
    