class Solution {
public:
    int nthUglyNumber(int n) {
        vector<int>ugly;
        ugly.push_back(1);
        int i2=0;
        int i3=0;
        int i5=0;
        while(ugly.size()<n){
            int a =ugly[i2]*2;
            int b =ugly[i3]*3;
            int c =ugly[i5]*5;
            int min_val = min(a,min(b,c));
            if(min_val ==a){
                i2++;
            }
            if(min_val == b){
                i3++;
            }
            if(min_val==c){
                i5++;
            }
            ugly.push_back(min_val);

        }
        return ugly[n-1];
    }
};